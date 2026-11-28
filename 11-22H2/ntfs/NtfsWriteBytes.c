/*
 * XREFs of NtfsWriteBytes @ 0x1C001508C
 * Callers:
 *     NtfsExtendDataStream @ 0x1C0119D28 (NtfsExtendDataStream.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C011DF30 (NtfsCreateNonresidentWithValue.c)
 *     NtfsSetSparse @ 0x1C01415DC (NtfsSetSparse.c)
 *     NtfsDeallocateClusters @ 0x1C014D8C8 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F770 (NtfsAllocateClustersPriv.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsInitializeIoContext @ 0x1C00102D0 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C00155F8 (NtfsFreeIoContext.c)
 *     NtfsBuildZeroMdl @ 0x1C00156B0 (NtfsBuildZeroMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059410 (NtfsUserDataAccessExceptionFilter.c)
 */

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  ULONG v9; // r15d
  __int64 v10; // rsi
  char v11; // r12
  unsigned int v12; // r14d
  char *v13; // r13
  PIRP v14; // rax
  __int64 v15; // rcx
  PIRP v16; // rdi
  ULONG v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  struct _MDL *Mdl; // rax
  struct _MDL *v22; // rcx
  char v23; // [rsp+30h] [rbp-E8h]
  char v24; // [rsp+32h] [rbp-E6h]
  int v25; // [rsp+34h] [rbp-E4h]
  int v26; // [rsp+48h] [rbp-D0h]
  int v27; // [rsp+4Ch] [rbp-CCh]
  int v28; // [rsp+50h] [rbp-C8h]
  __int64 v29; // [rsp+68h] [rbp-B0h]
  __int64 v30; // [rsp+70h] [rbp-A8h]
  _BYTE v31[152]; // [rsp+80h] [rbp-98h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+138h] [rbp+20h] BYREF

  StartingOffset = a4;
  v24 = *(_BYTE *)(a1 + 28);
  v23 = 0;
  v9 = a6;
  v26 = a6;
  v27 = a6;
  v25 = 0;
  v10 = 0LL;
  memset(v31, 0, 0x5CuLL);
  v11 = 0;
  v28 = *(_DWORD *)(a1 + 12) | 1;
  v12 = v28;
  v30 = *(_QWORD *)(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 12) = v28 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, v31, 0);
  v13 = Buffer;
  v14 = IoBuildAsynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 248) + 8LL),
          Buffer,
          v9,
          &StartingOffset,
          0LL);
  v16 = v14;
  if ( !v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 800300LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800300LL);
    goto LABEL_24;
  }
  --*((_BYTE *)v14 + 67);
  *((_QWORD *)v14 + 23) -= 72LL;
  if ( v13 )
    goto LABEL_5;
  v10 = NtfsBuildZeroMdl(v15, v9);
  if ( !v10 )
  {
LABEL_24:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 800327LL);
    Mdl = (struct _MDL *)NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800327LL);
    goto LABEL_27;
  }
  *((_QWORD *)v16 + 14) = 0LL;
  v11 = 1;
LABEL_5:
  while ( v9 )
  {
    v12 = v9;
    if ( !v11 )
    {
      v29 = v26 - v9;
      v13 += v29;
      do
      {
        Mdl = IoAllocateMdl(v13, v12, 0, 0, 0LL);
        v10 = (__int64)Mdl;
        if ( Mdl )
        {
LABEL_20:
          MmProbeAndLockPages(Mdl, *((_BYTE *)v16 + 64), IoReadAccess);
          v23 = 1;
          v17 = v29;
          v13 = Buffer;
          goto LABEL_10;
        }
LABEL_27:
        v12 = (v12 >> 1) & 0x7FFFF000;
        if ( Mdl )
          goto LABEL_20;
      }
      while ( v12 > 0x1000 );
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 800358LL);
      v19 = NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800358LL);
LABEL_32:
      v19 |= 4u;
      v25 = v19;
      goto LABEL_13;
    }
    v12 = *(_DWORD *)(v10 + 40);
    if ( v9 < v12 )
      v12 = v9;
    v17 = v27 - v9;
LABEL_10:
    if ( !v11 )
      *((_QWORD *)v16 + 14) = &v13[v17];
    MmMdlPageContentsState(v10, 1LL);
    *((_QWORD *)v16 + 1) = v10;
    v18 = *((_QWORD *)v16 + 23);
    *(_QWORD *)(v18 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 248) + 8LL);
    *(_DWORD *)(v18 + 8) = v12;
    *(LARGE_INTEGER *)(v18 + 24) = StartingOffset;
    *(_BYTE *)(v18 + 2) |= a7;
    *(_BYTE *)(a1 + 28) = 4;
    v19 = v25;
    if ( (a7 & 0x100) != 0 )
      goto LABEL_32;
LABEL_13:
    NtfsNonCachedIo(a1, v12, v19);
    v20 = *((unsigned int *)v16 + 12);
    if ( (int)v20 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v20 < 0xFFFFFFED
        && (_DWORD)v20 != -1073741802
        && (_DWORD)v20 != -1073741807
        && (unsigned int)(v20 + 2147483643) > 1
        && (_DWORD)v20 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v20, 800439LL);
      }
      NtfsRaiseStatusInternal(a1, *((_DWORD *)v16 + 12), 0, 0, 800439LL);
LABEL_41:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225705LL, 800443LL);
      NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 800443LL);
      break;
    }
    if ( *((_QWORD *)v16 + 7) != v12 )
      goto LABEL_41;
    if ( !v11 )
    {
      MmUnlockPages(*((PMDL *)v16 + 1));
      v23 = 0;
      IoFreeMdl(*((PMDL *)v16 + 1));
    }
    *((_QWORD *)v16 + 1) = 0LL;
    v9 -= v12;
    a6 = v9;
    StartingOffset.QuadPart += v12;
    v13 = Buffer;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 200) = v30;
  *(_DWORD *)(a1 + 12) |= v28 & 0x80000030;
  *(_BYTE *)(a1 + 28) = v24;
  if ( !v11 )
  {
    v22 = (struct _MDL *)*((_QWORD *)v16 + 1);
    if ( v22 )
    {
      if ( v23 )
        MmUnlockPages(v22);
      IoFreeMdl(*((PMDL *)v16 + 1));
    }
  }
  IoFreeIrp(v16);
  if ( v11 )
  {
    if ( (*(_BYTE *)(v10 + 10) & 5) == 1 )
      MmUnmapLockedPages(*(PVOID *)(v10 + 24), (PMDL)v10);
    IoFreeMdl((PMDL)v10);
  }
}
