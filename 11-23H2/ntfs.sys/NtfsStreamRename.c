/*
 * XREFs of NtfsStreamRename
 * Callers:
 *     NtfsSetRenameInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateU0ppwwpipdwdi_EtwWriteTransfer
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteAllocation
 *     NtfsGetAttributeTypeCode
 *     NtfsLookupInFileRecord
 *     NtfsParseName
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsRenameAttributePriv
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateDefaultDataScb
 *     NtfsUpdateFileTimestampsForModification
 *     NtOfsCreateAttributeEx
 *     TxfDereferenceTxfScb
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int16 *v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // r8d
  _WORD *v15; // r12
  unsigned int v16; // r8d
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // cx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int16 v22; // r13
  int v23; // r12d
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // eax
  int v28; // r8d
  signed __int64 v29; // rcx
  int v30; // r8d
  signed __int64 v31; // r9
  bool v32; // zf
  signed __int64 v33; // r10
  int v34; // ecx
  __int64 v35; // r8
  bool v36; // zf
  char v37; // [rsp+F8h] [rbp-128h]
  char v38; // [rsp+F9h] [rbp-127h]
  __int16 *v39; // [rsp+100h] [rbp-120h] BYREF
  int v40; // [rsp+108h] [rbp-118h]
  int v41; // [rsp+10Ch] [rbp-114h] BYREF
  int v42; // [rsp+110h] [rbp-110h] BYREF
  __int128 v43; // [rsp+118h] [rbp-108h]
  _QWORD v44[2]; // [rsp+128h] [rbp-F8h] BYREF
  UNICODE_STRING v45[4]; // [rsp+138h] [rbp-E8h] BYREF
  __int128 v46; // [rsp+178h] [rbp-A8h] BYREF
  int v47[24]; // [rsp+188h] [rbp-98h] BYREF
  __int128 v48; // [rsp+1E8h] [rbp-38h]

  memset(v45, 0, 60);
  v10 = 0LL;
  v39 = 0LL;
  v44[1] = 0LL;
  v37 = 0;
  v38 = 1;
  LOBYTE(v41) = 0;
  if ( !*(_QWORD *)(a1 + 392) )
  {
    if ( a5 )
    {
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    }
    memset(v47, 0, 0x58uLL);
    memset(v45, 0, sizeof(v45));
    v46 = *a7;
    if ( !NtfsParseName((unsigned __int16 *)&v46, v12, &v41, (__int64)v45)
      || (v45[0].Length & 1) != 0
      || (v45[0].Length & 6) == 0
      || (v13 = 510LL, LOWORD(v45[2].Buffer) > 0x1FEu) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1002880;
        goto LABEL_88;
      }
      goto LABEL_89;
    }
    if ( (v45[0].Length & 2) != 0
      && (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 96), (const UNICODE_STRING *)&v45[1].Buffer) != *(_DWORD *)(a4 + 248) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000024, 0xF4D8Eu);
      }
      v40 = -1073741788;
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
    if ( !LOWORD(v45[2].Buffer) && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1002921;
        goto LABEL_88;
      }
LABEL_89:
      v40 = -1073741811;
LABEL_90:
      v10 = v39;
      goto LABEL_91;
    }
    v15 = (_WORD *)(a4 + 256);
    if ( FsRtlAreNamesEqual(
           (PCUNICODE_STRING)(a4 + 256),
           (PCUNICODE_STRING)&v45[2].Buffer,
           1u,
           *(PCWCH *)(*(_QWORD *)(a1 + 96) + 784LL)) )
    {
      v40 = 0;
      goto LABEL_91;
    }
    if ( LOWORD(v45[2].Buffer) )
    {
      v37 = 1;
      v38 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              a3,
              (int *)(a3 + 8),
              *(unsigned int *)(a4 + 248),
              (PCUNICODE_STRING)&v45[2].Buffer,
              0LL,
              1u,
              0LL,
              0,
              (unsigned __int64)v47);
    }
    v40 = NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&v45[2].Buffer, 0x80u, a6 != 0, 0, &v39);
    v10 = v39;
    if ( v40 >= 0 )
    {
      if ( *((_DWORD *)v39 + 50)
        || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v39 + 35) + 16LL), &NtfsLarge0) )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_89;
        }
        v16 = 1003016;
        goto LABEL_34;
      }
      if ( *((_QWORD *)v10 + 4) )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_89;
        }
        v16 = 1003027;
LABEL_34:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
        goto LABEL_89;
      }
      if ( *(_DWORD *)(a4 + 248) == 128 && ((*(_DWORD *)(a4 + 192) & 0x6000000) != 0 || *(_QWORD *)(a4 + 616) == -1LL) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v17 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 248LL);
          v18 = *(_WORD *)(v17 + 6);
          if ( v18 > 0x40u || (v18 & 1) != 0 )
          {
            v19 = 0;
            v41 = 0;
          }
          else
          {
            v19 = *(_WORD *)(v17 + 6);
            v41 = v19;
          }
          *(_QWORD *)&v43 = v19;
          *((_QWORD *)&v43 + 1) = v17 + 32;
          v48 = v43;
          McTemplateU0ppwwpipdwdi_EtwWriteTransfer(
            (unsigned __int16)*v15 >> 1,
            (unsigned __int16)v41 >> 1,
            KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF4E32u);
        }
        v40 = -1073741790;
        goto LABEL_90;
      }
      if ( !_bittest16(v10 + 222, 0xEu) )
      {
        goto LABEL_57;
      }
      if ( *((_DWORD *)v10 + 62) != 128 )
      {
        goto LABEL_57;
      }
      if ( !qword_1C00A82A0 )
      {
        goto LABEL_57;
      }
      v44[0] = 0LL;
      v42 = 0;
      if ( (int)qword_1C00A82A0(a1, a3, v10 + 128, &v42, v44) < 0 || (unsigned int)(v42 - 1) > 1 )
      {
        goto LABEL_57;
      }
      if ( !qword_1C00A82B0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0xF4E5Au);
        }
        v40 = -1073741808;
        goto LABEL_90;
      }
      v40 = qword_1C00A82B0(a1, a3);
      if ( v40 >= 0 )
      {
LABEL_57:
        v20 = *(_QWORD *)(a3 + 120);
        if ( v20 )
        {
          NtfsAcquireQuotaControl(a1, v20);
        }
        NtfsSnapshotScb((_QWORD *)a1, a4);
        NtfsSnapshotScb((_QWORD *)a1, (__int64)v10);
        LOWORD(v41) = *v15;
        v22 = v10[128];
        v23 = 0;
        if ( *((_QWORD *)v10 + 3) )
        {
          if ( (*((_DWORD *)v10 + 48) & 8) != 0 )
          {
            if ( v37 )
            {
              NtfsCleanupAttributeContext(v21, v47);
              memset(v47, 0, 0x58uLL);
            }
            if ( !NtfsLookupInFileRecord(
                    (_LIST_ENTRY *)a1,
                    *((_QWORD *)v10 + 22),
                    (int *)(*((_QWORD *)v10 + 22) + 8LL),
                    *((unsigned int *)v10 + 62),
                    (PCUNICODE_STRING)v10 + 16,
                    0LL,
                    0,
                    0LL,
                    0,
                    (unsigned __int64)v47)
              && (*((_DWORD *)v10 + 124) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                0xA9000F4E99LL,
                v24,
                (_DWORD *)(*((_QWORD *)v10 + 22) + 8LL),
                *((_QWORD *)v10 + 22),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F4E99LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xF4E99u);
              }
              NtfsRaiseStatusInternal(
                a1,
                0xC0000102,
                (__int64 *)(*((_QWORD *)v39 + 22) + 8LL),
                *((_QWORD *)v39 + 22),
                1003161LL);
            }
            if ( !*(_BYTE *)(*(_QWORD *)v47 + 8LL) )
            {
              NtfsConvertToNonresident(a1, a3, *(__int64 *)v47, 1, v47);
            }
          }
          if ( !*((_QWORD *)v10 + 34) )
          {
            NtfsCreateInternalAttributeStream(a1, (__int64)v10, 0, 0, (__int64)&unk_1C0074130, 0LL);
          }
          NtfsDeleteAllocation(
            (_QWORD *)a1,
            *((_FILE_OBJECT **)v10 + 34),
            (_CC_FILE_SIZES *)v10,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v21, v47);
        v37 = 0;
        LOBYTE(v23) = (_WORD)v41 == 0;
        if ( !(_WORD)v41 )
        {
          v25 = *(_QWORD *)(a4 + 32);
          if ( v25 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, v25, 0LL);
          }
        }
        if ( !v22 )
        {
          v26 = *(_QWORD *)(a4 + 32);
          if ( v26 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, (__int64)v10, 3, 0, 0LL, v26, 0LL);
          }
        }
        NtfsRenameAttributePriv((_LIST_ENTRY *)a1, a4, (__int64)v10, v23, *(_WORD *)(a4 + 444));
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000, 0, 0LL, 0LL, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForModification(a2, a3, a5);
        if ( !(_WORD)v41 || !v22 )
        {
          NtfsUpdateDefaultDataScb(a4, (__int64)v10);
        }
        v38 = 0;
      }
    }
LABEL_91:
    if ( v37 )
    {
      NtfsCleanupAttributeContext(v13, v47);
    }
    if ( !v10 )
    {
      return (unsigned int)v40;
    }
    NtfsDecrementCloseCounts(a1, (__int64)v10, 0LL, 1, 0, 1, 0LL);
    if ( v38 )
    {
      return (unsigned int)v40;
    }
    if ( *((_BYTE *)v10 + 444) || (*((_DWORD *)v10 + 124) & 1) != 0 )
    {
      *((_QWORD *)v10 + 56) = 0LL;
    }
    v27 = *((_DWORD *)v10 + 48);
    if ( (v27 & 0x20000) != 0 && *((__int64 *)v10 + 3) > 0 && *((__int64 *)v10 + 56) > 0 )
    {
      if ( (v27 & 0x200) != 0 )
      {
        v10 = v39;
      }
      *((_QWORD *)v10 + 56) = 0LL;
    }
    *((_QWORD *)v10 + 3) = 0LL;
    v28 = *((_DWORD *)v10 + 48);
    if ( (v28 & 0x20000) == 0 || *((__int64 *)v10 + 4) >= 0 )
    {
      goto LABEL_127;
    }
    v29 = 0LL;
    if ( *((__int64 *)v10 + 56) <= 0 )
    {
      v29 = *((_QWORD *)v10 + 56);
    }
    if ( v29 <= *((_QWORD *)v10 + 5) )
    {
      goto LABEL_127;
    }
    if ( (v28 & 0x200) != 0 )
    {
      v10 = v39;
    }
    v30 = *((_DWORD *)v10 + 48);
    if ( (v30 & 0x20000) != 0 )
    {
      v31 = *((_QWORD *)v10 + 56);
      if ( v31 < v29 )
      {
        v32 = (*((_DWORD *)v10 + 48) & 0x200) == 0;
        goto LABEL_123;
      }
      if ( *((_QWORD *)v10 + 5) > v29 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v10 + 35) + 16LL) && v29 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v33 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v33 < v31 )
          {
            if ( (v30 & 0x200) != 0 )
            {
              v10 = v39;
            }
            *((_QWORD *)v10 + 56) = v33;
          }
          goto LABEL_126;
        }
        if ( (v30 & 0x200) == 0 )
        {
          goto LABEL_125;
        }
        v32 = v31 == v29;
LABEL_123:
        if ( !v32 )
        {
          v10 = v39;
        }
LABEL_125:
        *((_QWORD *)v10 + 56) = v29;
      }
    }
LABEL_126:
    *((_QWORD *)v10 + 5) = v29;
LABEL_127:
    *((_QWORD *)v10 + 4) = 0LL;
    if ( (*((_DWORD *)v10 + 48) & 0x200) != 0 )
    {
      v10 = v39;
    }
    v34 = *((_DWORD *)v10 + 48);
    if ( (v34 & 0x20000) == 0 )
    {
      goto LABEL_141;
    }
    v35 = *((_QWORD *)v10 + 56);
    if ( v35 < 0 )
    {
      goto LABEL_131;
    }
    if ( *((__int64 *)v10 + 5) > 0 )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v10 + 35) + 16LL) )
      {
        if ( (v34 & 0x200) == 0 )
        {
LABEL_140:
          *((_QWORD *)v10 + 56) = 0LL;
          goto LABEL_141;
        }
        v36 = v35 == 0;
LABEL_138:
        if ( !v36 )
        {
          v10 = v39;
        }
        goto LABEL_140;
      }
      if ( v35 > 0 )
      {
LABEL_131:
        v36 = (*((_DWORD *)v10 + 48) & 0x200) == 0;
        goto LABEL_138;
      }
    }
LABEL_141:
    *((_QWORD *)v10 + 5) = 0LL;
    *((_DWORD *)v10 + 62) = 0;
    *((_DWORD *)v10 + 124) |= 0x40u;
    NtfsTeardownStructures(a1, (__int64)v10, 0LL, 0, 0LL);
    return (unsigned int)v40;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xF4D63u);
  }
  return 3222863962LL;
}
