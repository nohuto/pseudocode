/*
 * XREFs of NtfsRemoveDataAttributes @ 0x1C0146EF8
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C002C21C (TxfCurrentWritableVersion.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C014971C (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C01AC6F0 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfWriteAttributeLogRecord @ 0x1C0270088 (TxfWriteAttributeLogRecord.c)
 */

void __fastcall NtfsRemoveDataAttributes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7)
{
  _DWORD *v10; // rsi
  char v11; // al
  __int64 v12; // r15
  __int16 *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  signed int v17; // eax
  int v18; // esi
  __int16 v19; // si
  int v20; // r8d
  int v21; // r9d
  PSLIST_ENTRY v22; // rax
  int v23; // edx
  int *v24; // r15
  int *v25; // r11
  int v26; // eax
  int v27; // edx
  _QWORD *v28; // rcx
  signed __int64 *v29; // r8
  signed __int64 v30; // rcx
  signed __int64 *v31; // rsi
  signed __int64 v32; // r10
  bool v33; // zf
  signed __int64 v34; // r9
  int v35; // ecx
  _QWORD *v36; // rdx
  __int64 v37; // r8
  bool v38; // zf
  int v39; // eax
  SECTION_OBJECT_POINTERS *v40; // rcx
  int v41; // [rsp+20h] [rbp-118h]
  size_t Size; // [rsp+38h] [rbp-100h]
  size_t v43; // [rsp+40h] [rbp-F8h]
  size_t v44; // [rsp+40h] [rbp-F8h]
  char v45; // [rsp+70h] [rbp-C8h]
  int v46[2]; // [rsp+78h] [rbp-C0h]
  int v47; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v48; // [rsp+88h] [rbp-B0h] BYREF
  _DWORD *v49; // [rsp+90h] [rbp-A8h]
  UNICODE_STRING v50; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v52[12]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v52, 0, 0x58uLL);
  v50 = 0LL;
  v10 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  LODWORD(v43) = 0;
  v11 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 128, 0LL, 0LL, 0, 0LL, v43, (__int64)v52);
  while ( v11 )
  {
    v12 = v52[0];
    if ( *(_BYTE *)(v52[0] + 9) )
    {
      v49 = 0LL;
      v45 = 0;
      v50.Buffer = (PWCH)(v52[0] + *(unsigned __int16 *)(v52[0] + 10));
      v50.Length = 2 * *(unsigned __int8 *)(v52[0] + 9);
      v50.MaximumLength = v50.Length;
      v13 = NtfsCreateScb(a1, a3, 128, &v50, 0, 0LL, 0LL);
      v14 = (__int64)v13;
      *(_QWORD *)v46 = v13;
      if ( !*(_QWORD *)(a2 + 184)
        || (v15 = *((_QWORD *)v13 + 64)) != 0
        && (v10 = (_DWORD *)TxfCurrentWritableVersion(v15, 0, 1), (v49 = v10) != 0LL)
        && ((v16 = *(_QWORD *)(v14 + 512), *(_DWORD *)(v16 + 36))
         || (v10[2] & 4) != 0
         || (*(_DWORD *)(v16 + 24) & 1) != 0) )
      {
        if ( *(_DWORD *)(v14 + 200) )
          SetFlagInterlocked((unsigned int *)(v14 + 192), 2u);
      }
      else
      {
        TxfOpenFileProcessing(a1, a3, v14, 0LL, 0x10000, 0, a5, a2, 0LL);
        TxfOverwriteAttribute(a1, v14, v52, 1);
        v45 = 1;
      }
      if ( v10 )
        TxfDereferenceTxfVscb(v10);
      v10 = 0LL;
      if ( !*(_DWORD *)(v14 + 200) || v45 )
      {
        if ( _bittest16((const signed __int16 *)(v12 + 12), 0xEu) )
        {
          if ( qword_1C00A42B8 )
          {
            v51 = 0LL;
            v47 = 0;
            if ( (int)qword_1C00A42B8(a1, a3, v14 + 256, &v47, &v51) >= 0 && (unsigned int)(v47 - 1) <= 1 )
            {
              if ( !qword_1C00A42C8 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0xA4729u);
                NtfsRaiseStatusInternal(a1, -1073741808, 0, 0, 673577LL);
              }
              v17 = qword_1C00A42C8(a1, a3);
              v18 = v17;
              if ( v17 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v17 < 0xFFFFFFED
                  && v17 != -1073741802
                  && v17 != -1073741807
                  && (unsigned int)(v17 + 2147483643) > 1
                  && v17 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v17, 0xA4721u);
                }
                NtfsRaiseStatusInternal(a1, v18, 0, 0, 673569LL);
              }
            }
          }
        }
        v19 = *(_WORD *)(v12 + 12) >> 15;
        NtfsDeleteAttributeRecord(a1, a3, 15, (__int64)v52);
        if ( v45 )
        {
          v48 = 0LL;
          v48 = TxfWriteAttributeLogRecord(a1, a3, *(_DWORD *)(v14 + 248), (int)v14 + 256, 0LL, 0, 0, 0, 16);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a3,
            v20,
            v21,
            v41,
            0,
            (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
            (__int64)&v48,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (_BYTE)v19 )
        {
          v10 = 0LL;
          if ( !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
          {
            v22 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
            v23 = ~(unsigned __int16)*((_DWORD *)&v22[2].Next + 3) & 0x200;
            *((_DWORD *)&v22[2].Next + 3) |= v23;
            *((_DWORD *)&v22[2].Next + 2) |= v23 & *(_DWORD *)(a3 + 176);
            HIDWORD(v22->Next) |= 0x10u;
            *(_DWORD *)(a3 + 176) &= ~0x200u;
            *(_DWORD *)(a3 + 184) |= 4u;
            NtfsUpdateStandardInformation(a1, a3, 0LL);
            v14 = *(_QWORD *)v46;
            NtfsPostUsnChangeWithOverrideOption(a1, v46[0], 0LL, 0LL, 0LL);
          }
        }
        else
        {
          v10 = 0LL;
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
        if ( (a7 & 0x40) == 0 && *(_WORD *)(v14 + 256) && *(_DWORD *)(v14 + 248) == 128 )
          NtfsReportDirNotify(
            a1,
            a4,
            *(_QWORD *)(a3 + 96),
            (unsigned __int16 *)(a5 + 88),
            a6,
            v14 + 256,
            512,
            7,
            0LL,
            0LL);
        v24 = (int *)(v14 + 496);
        if ( *(_BYTE *)(v14 + 444) != 0 || (*(_BYTE *)(v14 + 496) & 1) != 0 )
          *(_QWORD *)(v14 + 448) = 0LL;
        v25 = (int *)(v14 + 192);
        v26 = *(_DWORD *)(v14 + 192);
        v27 = v26;
        if ( (v26 & 0x20000) != 0 && *(__int64 *)(v14 + 24) > 0 )
        {
          v28 = (_QWORD *)(v14 + 448);
          if ( *(__int64 *)(v14 + 448) > 0 )
          {
            if ( (v26 & 0x200) != 0 )
            {
              v27 = *v25;
              v14 = *(_QWORD *)v46;
            }
            *v28 = 0LL;
          }
        }
        *(_QWORD *)(v14 + 24) = 0LL;
        if ( (v27 & 0x20000) != 0 && *(__int64 *)(v14 + 32) < 0 )
        {
          v29 = (signed __int64 *)(v14 + 448);
          v30 = 0LL;
          if ( *(__int64 *)(v14 + 448) <= 0 )
            v30 = *(_QWORD *)(v14 + 448);
          v31 = (signed __int64 *)(v14 + 40);
          if ( v30 > *(_QWORD *)(v14 + 40) )
          {
            if ( (v27 & 0x200) != 0 )
            {
              v27 = *v25;
              v14 = *(_QWORD *)v46;
            }
            if ( (v27 & 0x20000) != 0 )
            {
              v32 = *v29;
              if ( *v29 < v30 )
              {
                v33 = (v27 & 0x200) == 0;
LABEL_75:
                if ( !v33 )
                  v14 = *(_QWORD *)v46;
                goto LABEL_77;
              }
              if ( *v31 > v30 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v14 + 280) + 16LL) || v30 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v27 & 0x200) != 0 )
                  {
                    v33 = v32 == v30;
                    goto LABEL_75;
                  }
LABEL_77:
                  *v29 = v30;
                }
                else
                {
                  v34 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v34 < v32 )
                  {
                    if ( (v27 & 0x200) != 0 )
                      v14 = *(_QWORD *)v46;
                    *v29 = v34;
                  }
                }
              }
            }
            *v31 = v30;
          }
          v10 = 0LL;
        }
        *(_QWORD *)(v14 + 32) = 0LL;
        v35 = *v25;
        if ( (*v25 & 0x200) != 0 )
        {
          v35 = *v25;
          v14 = *(_QWORD *)v46;
        }
        if ( (v35 & 0x20000) != 0 )
        {
          v36 = (_QWORD *)(v14 + 448);
          v37 = *(_QWORD *)(v14 + 448);
          if ( v37 < 0 )
            goto LABEL_87;
          if ( *(__int64 *)(v14 + 40) > 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v14 + 280) + 16LL) )
            {
              if ( v37 > 0 )
              {
LABEL_87:
                v38 = (v35 & 0x200) == 0;
LABEL_90:
                if ( !v38 )
                  v14 = *(_QWORD *)v46;
                goto LABEL_92;
              }
            }
            else
            {
              if ( (v35 & 0x200) != 0 )
              {
                v38 = v37 == 0;
                goto LABEL_90;
              }
LABEL_92:
              *v36 = 0LL;
            }
          }
        }
        *(_QWORD *)(v14 + 40) = 0LL;
        *(_DWORD *)(v14 + 248) = 0;
        v39 = *v24;
        if ( v45 )
        {
          *v24 = v39 | 0x200000;
          *(_DWORD *)(*(_QWORD *)(v14 + 512) + 24LL) |= 2u;
        }
        else
        {
          *v24 = v39 | 0x40;
        }
        v40 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v14 + 280) + 16LL);
        if ( v40->DataSectionObject )
          MmForceSectionClosed(v40, 1u);
      }
    }
    if ( v52[5] )
    {
      LODWORD(Size) = 0;
      v11 = NtfsLookupExternalAttribute(a1, a3, 0x80u, 0LL, 0LL, 0, 0LL, Size, (__int64)v52);
    }
    else
    {
      LODWORD(v44) = 0;
      v11 = NtfsLookupInFileRecord(a1, a3, 0LL, 128, 0LL, 0LL, 0, 0LL, v44, (__int64)v52);
    }
  }
  if ( v52[2] )
  {
    CcUnpinData((PVOID)v52[2]);
    v52[2] = 0LL;
  }
  if ( v52[5] )
  {
    CcUnpinData((PVOID)v52[5]);
    v52[5] = 0LL;
  }
  if ( v52[9] )
    CcUnpinData((PVOID)v52[9]);
}
