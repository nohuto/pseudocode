/*
 * XREFs of NtfsStreamRename @ 0x1C021E5C0
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpipdwdi_EtwWriteTransfer @ 0x1C0050204 (McTemplateU0ppwwpipdwdi_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0149870 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsParseName @ 0x1C014D9FC (NtfsParseName.c)
 *     NtfsGetAttributeTypeCode @ 0x1C014DB9C (NtfsGetAttributeTypeCode.c)
 *     TxfDereferenceTxfScb @ 0x1C0175D18 (TxfDereferenceTxfScb.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01FB478 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C02485AC (NtfsAcquireQuotaControl.c)
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int64 v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // r8d
  unsigned __int16 *v15; // r13
  __int64 v16; // rdi
  unsigned __int16 v17; // ax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int16 v20; // r13
  __int16 v21; // r12
  _FILE_OBJECT *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  int *v25; // r14
  int v26; // eax
  _QWORD *v27; // rdx
  int v28; // r8d
  signed __int64 *v29; // r11
  signed __int64 v30; // rdx
  signed __int64 *v31; // r15
  signed __int64 v32; // r10
  bool v33; // zf
  signed __int64 v34; // r9
  int v35; // edx
  _QWORD *v36; // r9
  __int64 v37; // r8
  bool v38; // zf
  size_t v39; // [rsp+B8h] [rbp-168h]
  char v40; // [rsp+F8h] [rbp-128h]
  char v41; // [rsp+F9h] [rbp-127h]
  __int64 v42; // [rsp+100h] [rbp-120h] BYREF
  int Attribute; // [rsp+108h] [rbp-118h]
  char v44[4]; // [rsp+10Ch] [rbp-114h] BYREF
  int v45; // [rsp+110h] [rbp-110h]
  int v46; // [rsp+114h] [rbp-10Ch] BYREF
  __int128 v47; // [rsp+118h] [rbp-108h]
  _QWORD v48[2]; // [rsp+128h] [rbp-F8h] BYREF
  UNICODE_STRING v49[4]; // [rsp+138h] [rbp-E8h] BYREF
  __int128 v50; // [rsp+178h] [rbp-A8h] BYREF
  int v51[24]; // [rsp+188h] [rbp-98h] BYREF
  __int128 v52; // [rsp+1E8h] [rbp-38h]

  memset(v49, 0, 60);
  v10 = 0LL;
  v42 = 0LL;
  v48[1] = 0LL;
  v40 = 0;
  v41 = 1;
  v44[0] = 0;
  if ( !*(_QWORD *)(a1 + 384) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 280) = *(_DWORD *)(a5 + 100);
    memset(v51, 0, 0x58uLL);
    memset(v49, 0, sizeof(v49));
    v50 = *a7;
    if ( !NtfsParseName((unsigned __int16 *)&v50, v12, v44, (__int64)v49)
      || (v49[0].Length & 1) != 0
      || (v49[0].Length & 6) == 0
      || (v13 = 510LL, LOWORD(v49[2].Buffer) > 0x1FEu) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1002893;
        goto LABEL_84;
      }
      goto LABEL_85;
    }
    if ( (v49[0].Length & 2) != 0
      && (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 96), (const UNICODE_STRING *)&v49[1].Buffer) != *(_DWORD *)(a4 + 248) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000024, 0xF4D9Bu);
      Attribute = -1073741788;
      goto LABEL_86;
    }
    if ( *(_DWORD *)(a4 + 248) == 128 )
    {
      if ( LOWORD(v49[2].Buffer) || (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 )
      {
        v15 = (unsigned __int16 *)(a4 + 256);
        if ( FsRtlAreNamesEqual(
               (PCUNICODE_STRING)(a4 + 256),
               (PCUNICODE_STRING)&v49[2].Buffer,
               1u,
               *(PCWCH *)(*(_QWORD *)(a1 + 96) + 784LL)) )
        {
          Attribute = 0;
          goto LABEL_87;
        }
        if ( LOWORD(v49[2].Buffer) )
        {
          v40 = 1;
          LODWORD(v39) = 0;
          v41 = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  *(_DWORD *)(a4 + 248),
                  (PCUNICODE_STRING)&v49[2].Buffer,
                  0LL,
                  1,
                  0LL,
                  v39,
                  (__int64)v51);
        }
        Attribute = NtOfsCreateAttributeEx(
                      a1,
                      a3,
                      (const UNICODE_STRING *)&v49[2].Buffer,
                      0x80u,
                      a6 != 0,
                      0,
                      (__int16 **)&v42);
        v10 = v42;
        if ( Attribute >= 0 )
        {
          if ( *(_DWORD *)(v42 + 200)
            || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v42 + 280) + 16LL), &NtfsLarge0) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v14 = 1003029;
              goto LABEL_84;
            }
            goto LABEL_85;
          }
          if ( *(_QWORD *)(v10 + 32) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v14 = 1003040;
              goto LABEL_84;
            }
            goto LABEL_85;
          }
          if ( *(_DWORD *)(a4 + 248) == 128
            && ((*(_DWORD *)(a4 + 192) & 0x6000000) != 0 || *(_QWORD *)(a4 + 616) == -1LL) )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
            {
              v16 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 248LL);
              v17 = *(_WORD *)(v16 + 6);
              if ( v17 > 0x40u || (v17 & 1) != 0 )
              {
                v17 = 0;
                v45 = 0;
              }
              else
              {
                v45 = *(unsigned __int16 *)(v16 + 6);
              }
              *(_QWORD *)&v47 = v17;
              *((_QWORD *)&v47 + 1) = v16 + 32;
              v52 = v47;
              McTemplateU0ppwwpipdwdi_EtwWriteTransfer(*v15 >> 1, (unsigned __int16)v45 >> 1, KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF4E3Fu);
            Attribute = -1073741790;
            goto LABEL_86;
          }
          if ( _bittest16((const signed __int16 *)(v10 + 444), 0xEu) )
          {
            if ( *(_DWORD *)(v10 + 248) == 128 )
            {
              if ( qword_1C00A42B8 )
              {
                v48[0] = 0LL;
                v46 = 0;
                if ( (int)qword_1C00A42B8(a1, a3, v10 + 256, &v46, v48) >= 0 && (unsigned int)(v46 - 1) <= 1 )
                {
                  if ( !qword_1C00A42C8 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0xF4E67u);
                    Attribute = -1073741808;
                    goto LABEL_86;
                  }
                  Attribute = qword_1C00A42C8(a1, a3);
                  if ( Attribute < 0 )
                    goto LABEL_87;
                }
              }
            }
          }
          v18 = *(_QWORD *)(a3 + 120);
          if ( v18 )
            NtfsAcquireQuotaControl(a1, v18);
          NtfsSnapshotScb(a1, a4);
          NtfsSnapshotScb(a1, v10);
          v20 = *v15;
          v21 = *(_WORD *)(v10 + 256);
          if ( *(_QWORD *)(v10 + 24) )
          {
            if ( (*(_DWORD *)(v10 + 192) & 8) != 0 )
            {
              if ( v40 )
              {
                NtfsCleanupAttributeContext(v19, v51);
                memset(v51, 0, 0x58uLL);
              }
              LODWORD(v39) = 0;
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *(_QWORD *)(v10 + 176),
                      (_DWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
                      *(_DWORD *)(v10 + 248),
                      (PCUNICODE_STRING)(v10 + 256),
                      0LL,
                      0,
                      0LL,
                      v39,
                      (__int64)v51)
                && (*(_DWORD *)(v10 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2u,
                  1003174,
                  0LL,
                  (int *)(*(_QWORD *)(v10 + 176) + 8LL),
                  *(_QWORD *)(v10 + 176),
                  0);
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F4EA6LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF4EA6u);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v10 + 176) + 8, *(_QWORD *)(v10 + 176), 1003174LL);
              }
              if ( !*(_BYTE *)(*(_QWORD *)v51 + 8LL) )
                NtfsConvertToNonresident(a1, a3, *(__int64 *)v51, 1, (__int64 *)v51);
            }
            v22 = *(_FILE_OBJECT **)(v10 + 272);
            if ( !v22 )
            {
              NtfsCreateInternalAttributeStream(a1, v10, 0, 0, (__int64)&unk_1C00713E0, 0LL);
              v22 = *(_FILE_OBJECT **)(v10 + 272);
            }
            NtfsDeleteAllocation(a1, v22, (struct _CC_FILE_SIZES *)v10, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          NtfsCleanupAttributeContext(v19, v51);
          v40 = 0;
          if ( !v20 )
          {
            v23 = *(_QWORD *)(a4 + 32);
            if ( v23 )
              NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, v23, 0LL);
          }
          if ( !v21 )
          {
            v24 = *(_QWORD *)(a4 + 32);
            if ( v24 )
              NtfsPostUsnChangeWithOverrideOption(a1, v10, 3, 0, 0LL, v24, 0LL);
          }
          NtfsRenameAttributePriv(a1, a4, v10, v20 == 0, *(_WORD *)(a4 + 444));
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000, 0, 0LL, 0LL, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
          NtfsUpdateFileTimestampsForModification(a2, a3, a5);
          if ( !v20 || !v21 )
            NtfsUpdateDefaultDataScb(a4, v10);
          v41 = 0;
        }
LABEL_87:
        if ( v40 )
          NtfsCleanupAttributeContext(v13, v51);
        if ( !v10 )
          return (unsigned int)Attribute;
        NtfsDecrementCloseCounts(a1, v10, 0LL, 1, 0, 1, 0LL);
        if ( v41 )
          return (unsigned int)Attribute;
        if ( *(_BYTE *)(v10 + 444) || (*(_DWORD *)(v10 + 496) & 1) != 0 )
          *(_QWORD *)(v10 + 448) = 0LL;
        v25 = (int *)(v10 + 192);
        v26 = *(_DWORD *)(v10 + 192);
        if ( (v26 & 0x20000) != 0 && *(__int64 *)(v10 + 24) > 0 )
        {
          v27 = (_QWORD *)(v10 + 448);
          if ( *(__int64 *)(v10 + 448) > 0 )
          {
            if ( (v26 & 0x200) != 0 )
              v10 = v42;
            *v27 = 0LL;
          }
        }
        *(_QWORD *)(v10 + 24) = 0LL;
        v28 = *v25;
        if ( (*v25 & 0x20000) == 0 || *(__int64 *)(v10 + 32) >= 0 )
          goto LABEL_123;
        v29 = (signed __int64 *)(v10 + 448);
        v30 = 0LL;
        if ( *(__int64 *)(v10 + 448) <= 0 )
          v30 = *(_QWORD *)(v10 + 448);
        v31 = (signed __int64 *)(v10 + 40);
        if ( v30 <= *(_QWORD *)(v10 + 40) )
          goto LABEL_123;
        if ( (v28 & 0x200) != 0 )
        {
          v28 = *v25;
          v10 = v42;
        }
        if ( (v28 & 0x20000) != 0 )
        {
          v32 = *v29;
          if ( *v29 < v30 )
          {
            v33 = (v28 & 0x200) == 0;
            goto LABEL_119;
          }
          if ( *v31 > v30 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) && v30 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v34 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v34 < v32 )
              {
                if ( (v28 & 0x200) != 0 )
                  v10 = v42;
                *v29 = v34;
              }
              goto LABEL_122;
            }
            if ( (v28 & 0x200) == 0 )
              goto LABEL_121;
            v33 = v32 == v30;
LABEL_119:
            if ( !v33 )
              v10 = v42;
LABEL_121:
            *v29 = v30;
          }
        }
LABEL_122:
        *v31 = v30;
LABEL_123:
        *(_QWORD *)(v10 + 32) = 0LL;
        v35 = *v25;
        if ( (*v25 & 0x200) != 0 )
        {
          v35 = *v25;
          v10 = v42;
        }
        if ( (v35 & 0x20000) == 0 )
          goto LABEL_137;
        v36 = (_QWORD *)(v10 + 448);
        v37 = *(_QWORD *)(v10 + 448);
        if ( v37 < 0 )
          goto LABEL_127;
        if ( *(__int64 *)(v10 + 40) > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) )
          {
            if ( (v35 & 0x200) == 0 )
            {
LABEL_136:
              *v36 = 0LL;
              goto LABEL_137;
            }
            v38 = v37 == 0;
LABEL_134:
            if ( !v38 )
              v10 = v42;
            goto LABEL_136;
          }
          if ( v37 > 0 )
          {
LABEL_127:
            v38 = (v35 & 0x200) == 0;
            goto LABEL_134;
          }
        }
LABEL_137:
        *(_QWORD *)(v10 + 40) = 0LL;
        *(_DWORD *)(v10 + 248) = 0;
        *(_DWORD *)(v10 + 496) |= 0x40u;
        NtfsTeardownStructures(a1, v10, 0LL, 0, 0LL);
        return (unsigned int)Attribute;
      }
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1002934;
        goto LABEL_84;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v14 = 1002922;
LABEL_84:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
    }
LABEL_85:
    Attribute = -1073741811;
LABEL_86:
    v10 = v42;
    goto LABEL_87;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xF4D70u);
  return 3222863962LL;
}
