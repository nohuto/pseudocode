/*
 * XREFs of NtfsStreamRename @ 0x1C0227BE4
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ppwwpipdwdi_EtwWriteTransfer @ 0x1C0052D0C (McTemplateU0ppwwpipdwdi_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C01183A4 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsParseName @ 0x1C015FC08 (NtfsParseName.c)
 *     NtfsGetAttributeTypeCode @ 0x1C015FD9C (NtfsGetAttributeTypeCode.c)
 *     TxfDereferenceTxfScb @ 0x1C017FCE0 (TxfDereferenceTxfScb.c)
 *     NtfsRenameAttributePriv @ 0x1C0203BC0 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C0204BF4 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0251A3C (NtfsAcquireQuotaControl.c)
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int64 v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // r8d
  _WORD *v15; // r12
  unsigned int v16; // r8d
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // cx
  __int64 v20; // rcx
  __int16 v21; // r13
  int v22; // r12d
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // rax
  int v26; // eax
  int v27; // r8d
  signed __int64 v28; // rcx
  int v29; // r8d
  signed __int64 v30; // r9
  bool v31; // zf
  signed __int64 v32; // r10
  int v33; // ecx
  __int64 v34; // r8
  bool v35; // zf
  char v36; // [rsp+F8h] [rbp-128h]
  char v37; // [rsp+F9h] [rbp-127h]
  __int64 v38; // [rsp+100h] [rbp-120h] BYREF
  int v39; // [rsp+108h] [rbp-118h]
  int v40; // [rsp+10Ch] [rbp-114h] BYREF
  int v41; // [rsp+110h] [rbp-110h] BYREF
  __int128 v42; // [rsp+118h] [rbp-108h]
  _QWORD v43[2]; // [rsp+128h] [rbp-F8h] BYREF
  UNICODE_STRING v44[4]; // [rsp+138h] [rbp-E8h] BYREF
  __int128 v45; // [rsp+178h] [rbp-A8h] BYREF
  int v46[24]; // [rsp+188h] [rbp-98h] BYREF
  __int128 v47; // [rsp+1E8h] [rbp-38h]

  memset(v44, 0, 60);
  v10 = 0LL;
  v38 = 0LL;
  v43[1] = 0LL;
  v36 = 0;
  v37 = 1;
  LOBYTE(v40) = 0;
  if ( !*(_QWORD *)(a1 + 392) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    memset(v46, 0, 0x58uLL);
    memset(v44, 0, sizeof(v44));
    v45 = *a7;
    if ( !NtfsParseName((unsigned __int16 *)&v45, v12, &v40, (__int64)v44)
      || (v44[0].Length & 1) != 0
      || (v44[0].Length & 6) == 0
      || (v13 = 510LL, LOWORD(v44[2].Buffer) > 0x1FEu) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1002880;
        goto LABEL_88;
      }
      goto LABEL_89;
    }
    if ( (v44[0].Length & 2) != 0
      && (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 96), (const UNICODE_STRING *)&v44[1].Buffer) != *(_DWORD *)(a4 + 248) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000024, 0xF4D8Eu);
      v39 = -1073741788;
      goto LABEL_90;
    }
    if ( *(_DWORD *)(a4 + 248) != 128 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1002909;
LABEL_88:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
        goto LABEL_89;
      }
      goto LABEL_89;
    }
    if ( !LOWORD(v44[2].Buffer) && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1002921;
        goto LABEL_88;
      }
LABEL_89:
      v39 = -1073741811;
LABEL_90:
      v10 = v38;
      goto LABEL_91;
    }
    v15 = (_WORD *)(a4 + 256);
    if ( FsRtlAreNamesEqual(
           (PCUNICODE_STRING)(a4 + 256),
           (PCUNICODE_STRING)&v44[2].Buffer,
           1u,
           *(PCWCH *)(*(_QWORD *)(a1 + 96) + 784LL)) )
    {
      v39 = 0;
      goto LABEL_91;
    }
    if ( LOWORD(v44[2].Buffer) )
    {
      v36 = 1;
      v37 = NtfsLookupInFileRecord(
              a1,
              a3,
              (_DWORD *)(a3 + 8),
              *(_DWORD *)(a4 + 248),
              (PCUNICODE_STRING)&v44[2].Buffer,
              0LL,
              1,
              0LL,
              0,
              (unsigned __int64)v46);
    }
    v39 = NtOfsCreateAttributeEx(a1, a3, (const UNICODE_STRING *)&v44[2].Buffer, 0x80u, a6 != 0, 0, &v38);
    v10 = v38;
    if ( v39 >= 0 )
    {
      if ( *(_DWORD *)(v38 + 200)
        || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v38 + 280) + 16LL), &NtfsLarge0) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_89;
        v16 = 1003016;
        goto LABEL_34;
      }
      if ( *(_QWORD *)(v10 + 32) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_89;
        v16 = 1003027;
LABEL_34:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
        goto LABEL_89;
      }
      if ( *(_DWORD *)(a4 + 248) == 128 && ((*(_DWORD *)(a4 + 192) & 0x6000000) != 0 || *(_QWORD *)(a4 + 616) == -1LL) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
        {
          v17 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 248LL);
          v18 = *(_WORD *)(v17 + 6);
          if ( v18 > 0x40u || (v18 & 1) != 0 )
          {
            v19 = 0;
            v40 = 0;
          }
          else
          {
            v19 = *(_WORD *)(v17 + 6);
            v40 = v19;
          }
          *(_QWORD *)&v42 = v19;
          *((_QWORD *)&v42 + 1) = v17 + 32;
          v47 = v42;
          McTemplateU0ppwwpipdwdi_EtwWriteTransfer(
            (unsigned __int16)*v15 >> 1,
            (unsigned __int16)v40 >> 1,
            KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF4E32u);
        v39 = -1073741790;
        goto LABEL_90;
      }
      if ( !_bittest16((const signed __int16 *)(v10 + 444), 0xEu) )
        goto LABEL_148;
      if ( *(_DWORD *)(v10 + 248) != 128 )
        goto LABEL_148;
      if ( !qword_1C00A82A0 )
        goto LABEL_148;
      v43[0] = 0LL;
      v41 = 0;
      if ( (int)qword_1C00A82A0(a1, a3, v10 + 256, &v41, v43) < 0 || (unsigned int)(v41 - 1) > 1 )
        goto LABEL_148;
      if ( !qword_1C00A82B0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0xF4E5Au);
        v39 = -1073741808;
        goto LABEL_90;
      }
      v39 = qword_1C00A82B0(a1, a3);
      if ( v39 >= 0 )
      {
LABEL_148:
        if ( *(_QWORD *)(a3 + 120) )
          NtfsAcquireQuotaControl(a1);
        NtfsSnapshotScb(a1, a4);
        NtfsSnapshotScb(a1, v10);
        LOWORD(v40) = *v15;
        v21 = *(_WORD *)(v10 + 256);
        v22 = 0;
        if ( *(_QWORD *)(v10 + 24) )
        {
          if ( (*(_DWORD *)(v10 + 192) & 8) != 0 )
          {
            if ( v36 )
            {
              NtfsCleanupAttributeContext(v20, v46);
              memset(v46, 0, 0x58uLL);
            }
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v10 + 176),
                    (_DWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
                    *(_DWORD *)(v10 + 248),
                    (PCUNICODE_STRING)(v10 + 256),
                    0LL,
                    0,
                    0LL,
                    0,
                    (unsigned __int64)v46)
              && (*(_DWORD *)(v10 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                1003161,
                v23,
                (_DWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
                *(_QWORD *)(v10 + 176),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F4E99LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF4E99u);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v38 + 176) + 8, *(_QWORD *)(v38 + 176), 1003161LL);
            }
            if ( !*(_BYTE *)(*(_QWORD *)v46 + 8LL) )
              NtfsConvertToNonresident(a1, a3, *(__int64 *)v46, 1, v46);
          }
          if ( !*(_QWORD *)(v10 + 272) )
            NtfsCreateInternalAttributeStream(a1, v10, 0, 0, (__int64)&unk_1C00742D0, 0LL);
          NtfsDeleteAllocation(
            a1,
            *(_FILE_OBJECT **)(v10 + 272),
            (struct _CC_FILE_SIZES *)v10,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v20, v46);
        v36 = 0;
        LOBYTE(v22) = (_WORD)v40 == 0;
        if ( !(_WORD)v40 )
        {
          v24 = *(_QWORD *)(a4 + 32);
          if ( v24 )
            NtfsPostUsnChangeWithOverrideOption(a1, a4, 4LL, 0, 0LL, v24, 0LL);
        }
        if ( !v21 )
        {
          v25 = *(_QWORD *)(a4 + 32);
          if ( v25 )
            NtfsPostUsnChangeWithOverrideOption(a1, v10, 3LL, 0, 0LL, v25, 0LL);
        }
        NtfsRenameAttributePriv(a1, a4, v10, v22, *(_WORD *)(a4 + 444));
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000LL, 0, 0LL, 0LL, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForModification(a2, a3, a5);
        if ( !(_WORD)v40 || !v21 )
          NtfsUpdateDefaultDataScb(a4, v10);
        v37 = 0;
      }
    }
LABEL_91:
    if ( v36 )
      NtfsCleanupAttributeContext(v13, v46);
    if ( !v10 )
      return (unsigned int)v39;
    NtfsDecrementCloseCounts(a1, v10, 0LL, 1, 0, 1, 0LL);
    if ( v37 )
      return (unsigned int)v39;
    if ( *(_BYTE *)(v10 + 444) || (*(_DWORD *)(v10 + 496) & 1) != 0 )
      *(_QWORD *)(v10 + 448) = 0LL;
    v26 = *(_DWORD *)(v10 + 192);
    if ( (v26 & 0x20000) != 0 && *(__int64 *)(v10 + 24) > 0 && *(__int64 *)(v10 + 448) > 0 )
    {
      if ( (v26 & 0x200) != 0 )
        v10 = v38;
      *(_QWORD *)(v10 + 448) = 0LL;
    }
    *(_QWORD *)(v10 + 24) = 0LL;
    v27 = *(_DWORD *)(v10 + 192);
    if ( (v27 & 0x20000) == 0 || *(__int64 *)(v10 + 32) >= 0 )
      goto LABEL_127;
    v28 = 0LL;
    if ( *(__int64 *)(v10 + 448) <= 0 )
      v28 = *(_QWORD *)(v10 + 448);
    if ( v28 <= *(_QWORD *)(v10 + 40) )
      goto LABEL_127;
    if ( (v27 & 0x200) != 0 )
      v10 = v38;
    v29 = *(_DWORD *)(v10 + 192);
    if ( (v29 & 0x20000) != 0 )
    {
      v30 = *(_QWORD *)(v10 + 448);
      if ( v30 < v28 )
      {
        v31 = (*(_DWORD *)(v10 + 192) & 0x200) == 0;
        goto LABEL_123;
      }
      if ( *(_QWORD *)(v10 + 40) > v28 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) && v28 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v32 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v32 < v30 )
          {
            if ( (v29 & 0x200) != 0 )
              v10 = v38;
            *(_QWORD *)(v10 + 448) = v32;
          }
          goto LABEL_126;
        }
        if ( (v29 & 0x200) == 0 )
          goto LABEL_125;
        v31 = v30 == v28;
LABEL_123:
        if ( !v31 )
          v10 = v38;
LABEL_125:
        *(_QWORD *)(v10 + 448) = v28;
      }
    }
LABEL_126:
    *(_QWORD *)(v10 + 40) = v28;
LABEL_127:
    *(_QWORD *)(v10 + 32) = 0LL;
    if ( (*(_DWORD *)(v10 + 192) & 0x200) != 0 )
      v10 = v38;
    v33 = *(_DWORD *)(v10 + 192);
    if ( (v33 & 0x20000) == 0 )
      goto LABEL_141;
    v34 = *(_QWORD *)(v10 + 448);
    if ( v34 < 0 )
      goto LABEL_131;
    if ( *(__int64 *)(v10 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) )
      {
        if ( (v33 & 0x200) == 0 )
        {
LABEL_140:
          *(_QWORD *)(v10 + 448) = 0LL;
          goto LABEL_141;
        }
        v35 = v34 == 0;
LABEL_138:
        if ( !v35 )
          v10 = v38;
        goto LABEL_140;
      }
      if ( v34 > 0 )
      {
LABEL_131:
        v35 = (*(_DWORD *)(v10 + 192) & 0x200) == 0;
        goto LABEL_138;
      }
    }
LABEL_141:
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_DWORD *)(v10 + 248) = 0;
    *(_DWORD *)(v10 + 496) |= 0x40u;
    NtfsTeardownStructures(a1, v10, 0LL, 0, 0LL);
    return (unsigned int)v39;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xF4D63u);
  return 3222863962LL;
}
