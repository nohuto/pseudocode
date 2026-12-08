/*
 * XREFs of NtfsWriteBytes
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsChangeVolumeSize
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateClusters
 *     NtfsExtendDataStream
 *     NtfsSetSparse
 * Callees:
 *     memset
 *     NtfsBuildZeroMdl
 *     NtfsFreeIoContext
 *     NtfsInitializeIoContext
 *     NtfsNonCachedIo
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  unsigned int v9; // r15d
  _MDL *v10; // rsi
  char v11; // r12
  char *v12; // r13
  PIRP v13; // rax
  __int64 v14; // rcx
  _IRP *v15; // rdi
  ULONG ByteCount; // r14d
  unsigned int v17; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int v19; // eax
  signed int Status; // edx
  char *v21; // r13
  _MDL *Mdl; // rax
  _MDL *MdlAddress; // rcx
  PLARGE_INTEGER StartingOffset; // [rsp+20h] [rbp-F8h]
  char v25; // [rsp+30h] [rbp-E8h]
  char v26; // [rsp+32h] [rbp-E6h]
  int v27; // [rsp+34h] [rbp-E4h]
  int v28; // [rsp+48h] [rbp-D0h]
  int v29; // [rsp+4Ch] [rbp-CCh]
  int v30; // [rsp+50h] [rbp-C8h]
  __int64 v31; // [rsp+70h] [rbp-A8h]
  _BYTE v32[152]; // [rsp+80h] [rbp-98h] BYREF
  LARGE_INTEGER v35; // [rsp+138h] [rbp+20h] BYREF

  v35 = a4;
  v26 = *(_BYTE *)(a1 + 28);
  v25 = 0;
  v9 = a6;
  v28 = a6;
  v29 = a6;
  v27 = 0;
  v10 = 0LL;
  memset(v32, 0, 0x5CuLL);
  v11 = 0;
  v30 = *(_DWORD *)(a1 + 12) | 1;
  v31 = *(_QWORD *)(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 12) = v30 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, v32, 0);
  v12 = Buffer;
  v13 = IoBuildAsynchronousFsdRequest(4u, *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 248) + 8LL), Buffer, v9, &v35, 0LL);
  v15 = v13;
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC362Cu);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000009A, 0LL, 0LL, 800300LL);
  }
  --v13->CurrentLocation;
  --v13->Tail.Overlay.CurrentStackLocation;
  if ( !v12 )
  {
    v10 = NtfsBuildZeroMdl(v14, v9);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC3647u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000009A, 0LL, 0LL, 800327LL);
    }
    v15->UserBuffer = 0LL;
    v11 = 1;
  }
  while ( v9 )
  {
    ByteCount = v9;
    if ( v11 )
    {
      ByteCount = v10->ByteCount;
      if ( v9 < ByteCount )
      {
        ByteCount = v9;
      }
      v17 = v29 - v9;
    }
    else
    {
      v21 = &v12[v28 - v9];
      while ( 1 )
      {
        Mdl = IoAllocateMdl(v21, ByteCount, 0, 0, 0LL);
        v10 = Mdl;
        if ( Mdl )
        {
          break;
        }
        ByteCount = (ByteCount >> 1) & 0x7FFFF000;
        if ( ByteCount <= 0x1000 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC3666u);
          }
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000009A, 0LL, 0LL, 800358LL);
        }
      }
      MmProbeAndLockPages(Mdl, v15->RequestorMode, IoReadAccess);
      v25 = 1;
      v17 = v28 - v9;
      v12 = Buffer;
    }
    if ( !v11 )
    {
      v15->UserBuffer = &v12[v17];
    }
    MmMdlPageContentsState(v10, MmMdlPageContentsInvariant);
    v15->MdlAddress = v10;
    CurrentStackLocation = v15->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation->DeviceObject = *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 248) + 8LL);
    CurrentStackLocation->Parameters.Read.Length = ByteCount;
    CurrentStackLocation->Parameters.Read.ByteOffset = v35;
    CurrentStackLocation->Flags |= a7;
    *(_BYTE *)(a1 + 28) = 4;
    v19 = v27;
    if ( (a7 & 0x100) != 0 )
    {
      v19 = v27 | 4;
      v27 |= 4u;
    }
    LODWORD(StartingOffset) = ByteCount;
    NtfsNonCachedIo((PETHREAD)a1, v15, a3, v35, (ULONG64)StartingOffset, v19);
    Status = v15->IoStatus.Status;
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741802
        && Status != -1073741807
        && (unsigned int)(Status + 2147483643) > 1
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xC36B7u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, v15->IoStatus.Status, 0LL, 0LL, 800439LL);
    }
    if ( v15->IoStatus.Information != ByteCount )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E9, 0xC36BBu);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000E9, 0LL, 0LL, 800443LL);
    }
    if ( !v11 )
    {
      MmUnlockPages(v15->MdlAddress);
      v25 = 0;
      IoFreeMdl(v15->MdlAddress);
    }
    v15->MdlAddress = 0LL;
    v9 -= ByteCount;
    a6 = v9;
    v35.QuadPart += ByteCount;
    v12 = Buffer;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 200) = v31;
  *(_DWORD *)(a1 + 12) |= v30 & 0x80000030;
  *(_BYTE *)(a1 + 28) = v26;
  if ( !v11 )
  {
    MdlAddress = v15->MdlAddress;
    if ( MdlAddress )
    {
      if ( v25 )
      {
        MmUnlockPages(MdlAddress);
      }
      IoFreeMdl(v15->MdlAddress);
    }
  }
  IoFreeIrp(v15);
  if ( v11 )
  {
    if ( (v10->MdlFlags & 5) == 1 )
    {
      MmUnmapLockedPages(v10->MappedSystemVa, v10);
    }
    IoFreeMdl(v10);
  }
}
