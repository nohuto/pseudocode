/*
 * XREFs of NtfsOpenNewAttr @ 0x1C011F62C
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C00301EC (TxfCurrentWritableVersion.c)
 *     _local_unwind_0 @ 0x1C00378A2 (_local_unwind_0.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttribute @ 0x1C011FF48 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D214 (TxfDereferenceTxfVscb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C027DB44 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        _WORD *a6,
        int a7,
        int a8,
        int a9,
        char *a10,
        __int64 a11)
{
  char *v15; // rbx
  __int64 Scb; // rax
  _QWORD *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // r8
  __int16 v20; // ax
  __int64 v21; // rcx
  int v22; // ebx
  int v23; // r8d
  int v24; // r9d
  volatile signed __int32 *v25; // rax
  __int16 v26; // r9
  char v27; // al
  __int64 v28; // rcx
  __int16 v29; // ax
  __int64 v30; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rax
  int v33; // edx
  signed __int64 v34; // r8
  signed __int64 v35; // r9
  __int64 v36; // r9
  _QWORD *v37; // rax
  int v38; // edx
  signed __int64 v39; // r8
  signed __int64 v40; // rcx
  __int64 v41; // rcx
  _DWORD v43[10]; // [rsp+0h] [rbp-138h] BYREF
  char v44; // [rsp+80h] [rbp-B8h]
  char v45; // [rsp+81h] [rbp-B7h] BYREF
  _BYTE v46[2]; // [rsp+82h] [rbp-B6h] BYREF
  int v47; // [rsp+84h] [rbp-B4h]
  volatile signed __int32 *v48; // [rsp+88h] [rbp-B0h]
  __int64 v49; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v50; // [rsp+98h] [rbp-A0h]
  char *v51; // [rsp+A0h] [rbp-98h]
  _DWORD *v52; // [rsp+A8h] [rbp-90h]
  PVOID v53[11]; // [rsp+B0h] [rbp-88h] BYREF

  v52 = v43;
  v45 = 1;
  v46[0] = 0;
  if ( *a6 <= 0x1FEu )
  {
    v15 = &v45;
    if ( a10 )
      v15 = a10;
    v51 = v15;
    memset(v53, 0, sizeof(v53));
    if ( (*(_DWORD *)(a1 + 428) & 2) != 0
      || (v47 = TxfOpenFileProcessing(a1, a4, 0LL, a3, 2, 0, *(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL), a11, 0LL)) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) == 0 )
        goto LABEL_6;
    }
    else
    {
      local_unwind_0();
    }
    if ( (*(_DWORD *)(a4 + 176) & 0x4A00) != 0 )
    {
      v22 = -1073740646;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA3BF1u);
      v47 = -1073740646;
LABEL_88:
      if ( v53[2] )
        CcUnpinData(v53[2]);
      if ( v53[5] )
        CcUnpinData(v53[5]);
      if ( v53[9] )
        CcUnpinData(v53[9]);
      return (unsigned int)v22;
    }
LABEL_6:
    Scb = NtfsCreateScb(a1, a4, a7, (_DWORD)a6, 0, 0LL, (__int64)v46);
    v17 = (_QWORD *)(a11 + 104);
    *(_QWORD *)(a11 + 104) = Scb;
    if ( (*(_DWORD *)(Scb + 192) & 0x228) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(Scb + 192), 0xFFFFFDD7);
    if ( (*(_DWORD *)(a4 + 176) & 0x4000) != 0 && (dword_1C00A8224 & 3) == 1 )
      *(_DWORD *)(*(_QWORD *)(a11 + 176) + 16LL) |= 0x8000u;
    v44 = 0;
    v18 = *(_QWORD *)(a2 + 88);
    v50 = v18;
    v19 = *(_QWORD *)(a11 + 224);
    if ( v19 )
    {
      v26 = *(_WORD *)(v19 + 2);
      if ( (v26 & 1) != 0
        || (v26 & 0x40) != 0
        && (*(_DWORD *)(v19 + 56) & 0x200) != 0
        && (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x200) != 0 )
      {
        v27 = v44;
        if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) == 0 )
          v27 = 1;
        v44 = v27;
      }
      if ( (v26 & 4) != 0 )
      {
        if ( *(_QWORD *)(v19 + 16) > v18 )
          v18 = *(_QWORD *)(v19 + 16);
        v50 = v18;
      }
    }
    if ( v44 )
      v20 = 0x8000;
    else
      v20 = 0;
    NtfsCreateAttribute(a1, a3, v18, (__int64)v15, 0, v20, 0LL);
    v21 = *(_QWORD *)(a11 + 224);
    if ( !v21 )
      goto LABEL_13;
    if ( (*(_BYTE *)(v21 + 2) & 1) != 0 && v44 )
      *(_WORD *)(v21 + 4) |= 1u;
    v28 = *(_QWORD *)(a11 + 224);
    v29 = *(_WORD *)(v28 + 2);
    if ( (v29 & 4) == 0 )
      goto LABEL_13;
    v30 = *v17;
    v31 = *(_QWORD *)(v28 + 16);
    if ( *(_QWORD *)(*v17 + 24LL) < v31 )
    {
      if ( (v29 & 0x100) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000049B, 0xA3C7Du);
        NtfsRaiseStatusInternal(a1, -1073740645, 0, 0, 670845LL);
      }
      goto LABEL_13;
    }
    if ( v31 <= 0 )
    {
LABEL_79:
      *(_WORD *)(*(_QWORD *)(a11 + 224) + 4LL) |= 4u;
      v41 = *(_QWORD *)(a11 + 224);
      if ( (*(_BYTE *)(v41 + 2) & 8) != 0 )
        *(_WORD *)(v41 + 4) |= 8u;
LABEL_13:
      *(_DWORD *)(a1 + 428) |= 4u;
      v22 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(a11 + 176),
              *(_QWORD *)(a4 + 96),
              a3,
              a4,
              a5,
              (__int64)a6,
              a7,
              *(_DWORD *)(a4 + 20) == 0 ? 2 : 0,
              2,
              a8,
              a9 | (*(_DWORD *)(a11 + 156) >> 3) & 8u,
              0LL,
              (__int64 *)(a11 + 104),
              a11,
              (__int64 *)(a11 + 112));
      v47 = v22;
      if ( v22 >= 0 )
      {
        NtfsUpdateScbFromAttribute(a1, *v17, 0LL);
        if ( (*(_DWORD *)(*v17 + 192LL) & 1) == 0 )
          _InterlockedOr((volatile signed __int32 *)(*v17 + 192LL), 1u);
        FsRtlAcquireHeaderMutex(*v17 + 112LL, *v17 + 152LL);
        *(_DWORD *)(*v17 + 496LL) |= 0x200u;
        if ( (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x100) != 0 )
        {
          *(_DWORD *)(*v17 + 496LL) |= 0x100u;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL) + 80LL) |= 0x8000u;
        }
        FsRtlReleaseHeaderMutex(*v17 + 112LL, *v17 + 152LL);
        if ( *(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
        {
          v48 = 0LL;
          v49 = 0LL;
          v49 = TxfWriteAttributeLogRecord(a1, a4, *(_DWORD *)(*v17 + 248LL), *(_DWORD *)v17 + 256, 0LL, 0, 1, 1, 17);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a4,
            v23,
            v24,
            v43[8],
            0,
            ((*(_DWORD *)(a4 + 4) >> 20) & 1) == 0,
            (__int64)&v49,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v25 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(*v17 + 512LL), 0, 1);
          v48 = v25;
          if ( v25 )
          {
            _InterlockedOr(v25 + 2, 4u);
            v25 = v48;
          }
          if ( v25 )
            TxfDereferenceTxfVscb((PVOID)v25);
          *(_DWORD *)(*(_QWORD *)(*v17 + 512LL) + 24LL) |= 1u;
          NtfsCleanupTransaction(a1, 0, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_QWORD *)(a2 + 56) = 2LL;
        v22 = v47;
      }
      goto LABEL_88;
    }
    if ( (*(_DWORD *)(v30 + 192) & 0x20000) == 0 || *(_QWORD *)(v30 + 32) >= v31 )
      goto LABEL_64;
    if ( v31 >= *(_QWORD *)(v30 + 448) )
      v31 = *(_QWORD *)(v30 + 448);
    if ( v31 <= *(_QWORD *)(v30 + 40) )
    {
LABEL_64:
      *(_QWORD *)(*v17 + 32LL) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 16LL);
      *(_DWORD *)(a11 + 196) |= 2u;
      v36 = *(_QWORD *)(a11 + 224);
      if ( (*(_BYTE *)(v36 + 2) & 8) == 0 || *(__int64 *)(v36 + 24) <= 0 )
      {
LABEL_78:
        LOBYTE(v36) = 1;
        NtfsWriteFileSizes(a1, *v17, 0, v36, *v51, 0);
        goto LABEL_79;
      }
      if ( (*(_DWORD *)(*v17 + 192LL) & 0x200) != 0 )
        v36 = *(_QWORD *)(a11 + 224);
      v37 = (_QWORD *)*v17;
      v38 = *(_DWORD *)(*v17 + 192LL);
      if ( (v38 & 0x20000) != 0 )
      {
        v39 = v37[56];
        v40 = *(_QWORD *)(v36 + 24);
        if ( v39 >= v40 )
        {
          if ( v37[5] <= v40 )
            goto LABEL_76;
          if ( *(_QWORD *)(v37[35] + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (__int64)((v40 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v39 )
              *(_QWORD *)(*v17 + 448LL) = (*(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            goto LABEL_76;
          }
        }
        *(_QWORD *)(*v17 + 448LL) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
      }
LABEL_76:
      *(_QWORD *)(*v17 + 40LL) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
      if ( !v44 )
        *(_DWORD *)(a11 + 196) |= 1u;
      goto LABEL_78;
    }
    v32 = (_QWORD *)*v17;
    v33 = *(_DWORD *)(*v17 + 192LL);
    if ( (v33 & 0x20000) != 0 )
    {
      v34 = v32[56];
      if ( v34 < v31 )
      {
LABEL_62:
        *(_QWORD *)(*v17 + 448LL) = v31;
        goto LABEL_63;
      }
      if ( v32[5] > v31 )
      {
        if ( *(_QWORD *)(v32[35] + 16LL) )
        {
          if ( v31 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(*v17 + 448LL) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v35 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v35 < v34 )
              *(_QWORD *)(*v17 + 448LL) = v35;
          }
          goto LABEL_63;
        }
        goto LABEL_62;
      }
    }
LABEL_63:
    *(_QWORD *)(*v17 + 40LL) = v31;
    goto LABEL_64;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA3BBAu);
  return 3221225523LL;
}
