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

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  ULONG v9; // r15d
  _MDL *v10; // rsi
  char v11; // r12
  ULONG ByteCount; // r14d
  char *v13; // r13
  PIRP v14; // rax
  __int64 v15; // rcx
  _IRP *v16; // rdi
  ULONG v17; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int v19; // eax
  signed int Status; // edx
  _MDL *Mdl; // rax
  _MDL *MdlAddress; // rcx
  PLARGE_INTEGER StartingOffset; // [rsp+20h] [rbp-F8h]
  char v24; // [rsp+30h] [rbp-E8h]
  char v25; // [rsp+32h] [rbp-E6h]
  int v26; // [rsp+34h] [rbp-E4h]
  int v27; // [rsp+48h] [rbp-D0h]
  int v28; // [rsp+4Ch] [rbp-CCh]
  int v29; // [rsp+50h] [rbp-C8h]
  __int64 v30; // [rsp+68h] [rbp-B0h]
  __int64 v31; // [rsp+70h] [rbp-A8h]
  _BYTE v32[152]; // [rsp+80h] [rbp-98h] BYREF
  LARGE_INTEGER v35; // [rsp+138h] [rbp+20h] BYREF

  v35 = a4;
  v25 = *(_BYTE *)(a1 + 28);
  v24 = 0;
  v9 = a6;
  v27 = a6;
  v28 = a6;
  v26 = 0;
  v10 = 0LL;
  memset(v32, 0, 0x5CuLL);
  v11 = 0;
  v29 = *(_DWORD *)(a1 + 12) | 1;
  ByteCount = v29;
  v31 = *(_QWORD *)(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 12) = v29 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, v32, 0);
  v13 = Buffer;
  v14 = IoBuildAsynchronousFsdRequest(4u, *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 248) + 8LL), Buffer, v9, &v35, 0LL);
  v16 = v14;
  if ( !v14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC362Cu);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800300LL);
    goto LABEL_24;
  }
  --v14->CurrentLocation;
  --v14->Tail.Overlay.CurrentStackLocation;
  if ( v13 )
  {
    goto LABEL_5;
  }
  v10 = NtfsBuildZeroMdl(v15, v9);
  if ( !v10 )
  {
LABEL_24:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC3647u);
    }
    Mdl = (_MDL *)NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800327LL);
    goto LABEL_27;
  }
  v16->UserBuffer = 0LL;
  v11 = 1;
LABEL_5:
  while ( v9 )
  {
    ByteCount = v9;
    if ( !v11 )
    {
      v30 = v27 - v9;
      v13 += v30;
      do
      {
        Mdl = IoAllocateMdl(v13, ByteCount, 0, 0, 0LL);
        v10 = Mdl;
        if ( Mdl )
        {
LABEL_20:
          MmProbeAndLockPages(Mdl, v16->RequestorMode, IoReadAccess);
          v24 = 1;
          v17 = v30;
          v13 = Buffer;
          goto LABEL_10;
        }
LABEL_27:
        ByteCount = (ByteCount >> 1) & 0x7FFFF000;
        if ( Mdl )
        {
          goto LABEL_20;
        }
      }
      while ( ByteCount > 0x1000 );
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC3666u);
      }
      v19 = NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800358LL);
LABEL_32:
      v19 |= 4u;
      v26 = v19;
      goto LABEL_13;
    }
    ByteCount = v10->ByteCount;
    if ( v9 < ByteCount )
    {
      ByteCount = v9;
    }
    v17 = v28 - v9;
LABEL_10:
    if ( !v11 )
    {
      v16->UserBuffer = &v13[v17];
    }
    MmMdlPageContentsState(v10, MmMdlPageContentsInvariant);
    v16->MdlAddress = v10;
    CurrentStackLocation = v16->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation->DeviceObject = *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 248) + 8LL);
    CurrentStackLocation->Parameters.Read.Length = ByteCount;
    CurrentStackLocation->Parameters.Read.ByteOffset = v35;
    CurrentStackLocation->Flags |= a7;
    *(_BYTE *)(a1 + 28) = 4;
    v19 = v26;
    if ( (a7 & 0x100) != 0 )
    {
      goto LABEL_32;
    }
LABEL_13:
    LODWORD(StartingOffset) = ByteCount;
    NtfsNonCachedIo((PETHREAD)a1, v16, a3, v35, (ULONG64)StartingOffset, v19);
    Status = v16->IoStatus.Status;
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
      NtfsRaiseStatusInternal(a1, v16->IoStatus.Status, 0, 0, 800439LL);
LABEL_41:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E9, 0xC36BBu);
      }
      NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 800443LL);
      break;
    }
    if ( v16->IoStatus.Information != ByteCount )
    {
      goto LABEL_41;
    }
    if ( !v11 )
    {
      MmUnlockPages(v16->MdlAddress);
      v24 = 0;
      IoFreeMdl(v16->MdlAddress);
    }
    v16->MdlAddress = 0LL;
    v9 -= ByteCount;
    a6 = v9;
    v35.QuadPart += ByteCount;
    v13 = Buffer;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 200) = v31;
  *(_DWORD *)(a1 + 12) |= v29 & 0x80000030;
  *(_BYTE *)(a1 + 28) = v25;
  if ( !v11 )
  {
    MdlAddress = v16->MdlAddress;
    if ( MdlAddress )
    {
      if ( v24 )
      {
        MmUnlockPages(MdlAddress);
      }
      IoFreeMdl(v16->MdlAddress);
    }
  }
  IoFreeIrp(v16);
  if ( v11 )
  {
    if ( (v10->MdlFlags & 5) == 1 )
    {
      MmUnmapLockedPages(v10->MappedSystemVa, v10);
    }
    IoFreeMdl(v10);
  }
}
