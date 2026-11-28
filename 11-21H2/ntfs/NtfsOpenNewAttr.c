/*
 * XREFs of NtfsOpenNewAttr @ 0x1C00E6918
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     TxfCurrentWritableVersion @ 0x1C002C21C (TxfCurrentWritableVersion.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C0270088 (TxfWriteAttributeLogRecord.c)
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
  __int64 *v17; // rdi
  signed __int64 v18; // rdx
  __int64 v19; // r8
  __int16 v20; // ax
  __int64 v21; // rcx
  int v22; // ebx
  int v23; // r8d
  int v24; // r9d
  volatile signed __int32 *v25; // rax
  __int16 v26; // r9
  char v27; // al
  __int64 v28; // rdx
  __int16 v29; // ax
  __int64 v30; // rcx
  __int64 v31; // rdx
  signed __int64 v32; // r9
  __int64 v33; // r8
  int v34; // r8d
  bool v35; // zf
  signed __int64 v36; // r10
  __int64 v37; // rdx
  __int64 v38; // rcx
  signed __int64 v39; // r10
  signed __int64 v40; // r8
  bool v41; // zf
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  _DWORD v45[10]; // [rsp+0h] [rbp-138h] BYREF
  char v46; // [rsp+80h] [rbp-B8h]
  char v47; // [rsp+81h] [rbp-B7h] BYREF
  _BYTE v48[2]; // [rsp+82h] [rbp-B6h] BYREF
  int v49; // [rsp+84h] [rbp-B4h]
  volatile signed __int32 *v50; // [rsp+88h] [rbp-B0h]
  __int64 v51; // [rsp+90h] [rbp-A8h] BYREF
  signed __int64 v52; // [rsp+98h] [rbp-A0h]
  char *v53; // [rsp+A0h] [rbp-98h]
  _DWORD *v54; // [rsp+A8h] [rbp-90h]
  PVOID v55[11]; // [rsp+B0h] [rbp-88h] BYREF

  v54 = v45;
  v47 = 1;
  v48[0] = 0;
  if ( *a6 <= 0x1FEu )
  {
    v15 = &v47;
    if ( a10 )
      v15 = a10;
    v53 = v15;
    memset(v55, 0, sizeof(v55));
    if ( (*(_DWORD *)(a1 + 420) & 2) != 0
      || (v49 = TxfOpenFileProcessing(a1, a4, 0LL, a3, 2, 0, *(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL), a11, 0LL)) == 0 )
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
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA3C8Fu);
      v49 = -1073740646;
LABEL_108:
      if ( v55[2] )
        CcUnpinData(v55[2]);
      if ( v55[5] )
        CcUnpinData(v55[5]);
      if ( v55[9] )
        CcUnpinData(v55[9]);
      return (unsigned int)v22;
    }
LABEL_6:
    Scb = NtfsCreateScb(a1, a4, a7, (_DWORD)a6, 0, 0LL, (__int64)v48);
    v17 = (__int64 *)(a11 + 104);
    *(_QWORD *)(a11 + 104) = Scb;
    if ( (*(_DWORD *)(Scb + 192) & 0x228) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(Scb + 192), 0xFFFFFDD7);
    if ( (*(_DWORD *)(a4 + 176) & 0x4000) != 0 && (dword_1C00A423C & 3) == 1 )
      *(_DWORD *)(*(_QWORD *)(a11 + 176) + 16LL) |= 0x8000u;
    v46 = 0;
    v18 = *(_QWORD *)(a2 + 88);
    v52 = v18;
    v19 = *(_QWORD *)(a11 + 224);
    if ( v19 )
    {
      v26 = *(_WORD *)(v19 + 2);
      if ( (v26 & 1) != 0
        || (v26 & 0x40) != 0
        && (*(_DWORD *)(v19 + 56) & 0x200) != 0
        && (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x200) != 0 )
      {
        v27 = v46;
        if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) == 0 )
          v27 = 1;
        v46 = v27;
      }
      if ( (v26 & 4) != 0 )
      {
        if ( *(_QWORD *)(v19 + 16) > v18 )
          v18 = *(_QWORD *)(v19 + 16);
        v52 = v18;
      }
    }
    if ( v46 )
      v20 = 0x8000;
    else
      v20 = 0;
    NtfsCreateAttribute(a1, *(_QWORD *)(a11 + 176), a4, *v17, a3, v18, v15, 0, v20, 0LL);
    v21 = *(_QWORD *)(a11 + 224);
    if ( !v21 )
      goto LABEL_13;
    v28 = *(_QWORD *)(a11 + 224);
    if ( (*(_BYTE *)(v21 + 2) & 1) != 0 && v46 )
    {
      *(_WORD *)(v21 + 4) |= 1u;
      v28 = *(_QWORD *)(a11 + 224);
    }
    v29 = *(_WORD *)(v28 + 2);
    if ( (v29 & 4) == 0 )
      goto LABEL_13;
    v30 = *v17;
    v31 = *(_QWORD *)(v28 + 16);
    if ( *(_QWORD *)(*v17 + 24) < v31 )
    {
      if ( (v29 & 0x100) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000049B, 0xA3D1Bu);
        NtfsRaiseStatusInternal(a1, -1073740645, 0, 0, 671003LL);
      }
      goto LABEL_13;
    }
    if ( v31 <= 0 )
    {
LABEL_99:
      *(_WORD *)(*(_QWORD *)(a11 + 224) + 4LL) |= 4u;
      v43 = *(_QWORD *)(a11 + 224);
      if ( (*(_BYTE *)(v43 + 2) & 8) != 0 )
        *(_WORD *)(v43 + 4) |= 8u;
LABEL_13:
      *(_DWORD *)(a1 + 420) |= 4u;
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
      v49 = v22;
      if ( v22 >= 0 )
      {
        NtfsUpdateScbFromAttribute(a1, *v17, 0LL);
        if ( (*(_DWORD *)(*v17 + 192) & 1) == 0 )
          _InterlockedOr((volatile signed __int32 *)(*v17 + 192), 1u);
        FsRtlAcquireHeaderMutex(*v17 + 112, *v17 + 152);
        *(_DWORD *)(*v17 + 496) |= 0x200u;
        if ( (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x100) != 0 )
        {
          *(_DWORD *)(*v17 + 496) |= 0x100u;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL) + 80LL) |= 0x8000u;
        }
        FsRtlReleaseHeaderMutex(*v17 + 112, *v17 + 152);
        if ( *(_QWORD *)(a1 + 384) && (*(_DWORD *)(a1 + 420) & 2) == 0 )
        {
          v50 = 0LL;
          v51 = 0LL;
          v51 = TxfWriteAttributeLogRecord(a1, a4, *(_DWORD *)(*v17 + 248), *(_DWORD *)v17 + 256, 0LL, 0, 1, 1, 17);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a4,
            v23,
            v24,
            v45[8],
            0,
            ((*(_DWORD *)(a4 + 4) >> 20) & 1) == 0,
            (__int64)&v51,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v25 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(*v17 + 512), 0, 1);
          v50 = v25;
          if ( v25 )
          {
            _InterlockedOr(v25 + 2, 4u);
            v25 = v50;
          }
          if ( v25 )
            TxfDereferenceTxfVscb((PVOID)v25);
          *(_DWORD *)(*(_QWORD *)(*v17 + 512) + 24LL) |= 1u;
          NtfsCleanupTransaction(a1, 0, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_QWORD *)(a2 + 56) = 2LL;
        v22 = v49;
      }
      goto LABEL_108;
    }
    LODWORD(v32) = *(_DWORD *)(v30 + 192);
    v33 = *v17;
    if ( (v32 & 0x20000) == 0 || *(_QWORD *)(v30 + 32) >= v31 )
      goto LABEL_76;
    if ( v31 >= *(_QWORD *)(v30 + 448) )
      v31 = *(_QWORD *)(v30 + 448);
    if ( v31 <= *(_QWORD *)(v30 + 40) )
    {
LABEL_76:
      *(_QWORD *)(v33 + 32) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 16LL);
      *(_DWORD *)(a11 + 196) |= 2u;
      v37 = *(_QWORD *)(a11 + 224);
      if ( (*(_BYTE *)(v37 + 2) & 8) == 0 || *(__int64 *)(v37 + 24) <= 0 )
      {
LABEL_98:
        LOBYTE(v32) = 1;
        NtfsWriteFileSizes(a1, *v17, 0, v32, *v53, 0);
        goto LABEL_99;
      }
      v38 = *v17;
      if ( (*(_DWORD *)(*v17 + 192) & 0x200) != 0 )
      {
        v38 = *v17;
        v37 = *(_QWORD *)(a11 + 224);
      }
      LODWORD(v32) = *(_DWORD *)(v38 + 192);
      if ( (v32 & 0x20000) == 0 )
      {
LABEL_96:
        *(_QWORD *)(*v17 + 40) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
        if ( !v46 )
          *(_DWORD *)(a11 + 196) |= 1u;
        goto LABEL_98;
      }
      v39 = *(_QWORD *)(v38 + 448);
      v40 = *(_QWORD *)(v37 + 24);
      if ( v39 >= v40 )
      {
        if ( *(_QWORD *)(v38 + 40) <= v40 )
          goto LABEL_96;
        if ( *(_QWORD *)(*(_QWORD *)(v38 + 280) + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v40 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v39 )
            goto LABEL_96;
          if ( (v32 & 0x200) != 0 )
          {
            v37 = *(_QWORD *)(a11 + 224);
            v38 = *v17;
          }
          v42 = (*(_QWORD *)(v37 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_95;
        }
        if ( (v32 & 0x200) == 0 )
        {
LABEL_94:
          v42 = *(_QWORD *)(v37 + 24);
LABEL_95:
          *(_QWORD *)(v38 + 448) = v42;
          goto LABEL_96;
        }
        v41 = v39 == v40;
      }
      else
      {
        v41 = (*(_DWORD *)(v38 + 192) & 0x200) == 0;
      }
      if ( !v41 )
      {
        v37 = *(_QWORD *)(a11 + 224);
        v38 = *v17;
      }
      goto LABEL_94;
    }
    if ( (v32 & 0x200) != 0 )
      v30 = *v17;
    v34 = *(_DWORD *)(v30 + 192);
    if ( (v34 & 0x20000) != 0 )
    {
      v32 = *(_QWORD *)(v30 + 448);
      if ( v32 < v31 )
      {
        v35 = (*(_DWORD *)(v30 + 192) & 0x200) == 0;
        goto LABEL_72;
      }
      if ( *(_QWORD *)(v30 + 40) > v31 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v30 + 280) + 16LL) )
        {
          if ( v31 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v34 & 0x200) != 0 && v32 != 0x7FFFFFFFFFFFFFFFLL )
              v30 = *v17;
            *(_QWORD *)(v30 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v36 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v32 )
            {
              if ( (v34 & 0x200) != 0 )
                v30 = *v17;
              *(_QWORD *)(v30 + 448) = v36;
            }
          }
          goto LABEL_75;
        }
        if ( (v34 & 0x200) == 0 )
          goto LABEL_74;
        v35 = v32 == v31;
LABEL_72:
        if ( !v35 )
          v30 = *v17;
LABEL_74:
        *(_QWORD *)(v30 + 448) = v31;
      }
    }
LABEL_75:
    *(_QWORD *)(*v17 + 40) = v31;
    v33 = *v17;
    goto LABEL_76;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA3C58u);
  return 3221225523LL;
}
