/*
 * XREFs of NtfsRemoveDataAttributes @ 0x1C0160F3C
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     TxfCurrentWritableVersion @ 0x1C00301FC (TxfCurrentWritableVersion.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TxfOverwriteAttribute @ 0x1C00631A4 (TxfOverwriteAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0117890 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0161738 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D1E4 (TxfDereferenceTxfVscb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C027D944 (TxfWriteAttributeLogRecord.c)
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
  char v9; // al
  __int64 v10; // r15
  _DWORD *v11; // rsi
  __int16 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  signed int v15; // eax
  int v16; // esi
  __int16 v17; // r15
  _WORD *v18; // rsi
  int v19; // r8d
  int v20; // r9d
  _DWORD *v21; // rax
  int v22; // edx
  __int64 *v23; // rcx
  _DWORD *v24; // r11
  int v25; // eax
  __int64 v26; // rdx
  __int64 *v27; // rsi
  signed __int64 v28; // r9
  int v29; // eax
  SECTION_OBJECT_POINTERS *v30; // rcx
  int v31; // [rsp+20h] [rbp-118h]
  size_t v32; // [rsp+38h] [rbp-100h]
  char v33; // [rsp+70h] [rbp-C8h]
  int v34; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+88h] [rbp-B0h] BYREF
  _DWORD *v36; // [rsp+90h] [rbp-A8h]
  UNICODE_STRING v37; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-90h] BYREF
  _QWORD v39[12]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v39, 0, 0x58uLL);
  v37 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  v9 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x80u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v39);
  while ( v9 )
  {
    v10 = v39[0];
    if ( *(_BYTE *)(v39[0] + 9LL) )
    {
      v11 = 0LL;
      v36 = 0LL;
      v33 = 0;
      v37.Buffer = (PWCH)(v39[0] + *(unsigned __int16 *)(v39[0] + 10LL));
      v37.Length = 2 * *(unsigned __int8 *)(v39[0] + 9LL);
      v37.MaximumLength = v37.Length;
      v12 = NtfsCreateScb(a1, a3, 128, &v37, 0, 0LL, 0LL);
      if ( !*(_QWORD *)(a2 + 184)
        || (v13 = *((_QWORD *)v12 + 64)) != 0
        && (v11 = (_DWORD *)TxfCurrentWritableVersion(v13, 0, 1), (v36 = v11) != 0LL)
        && ((v14 = *((_QWORD *)v12 + 64), *(_DWORD *)(v14 + 36)) || (v11[2] & 4) != 0
                                                                 || (*(_DWORD *)(v14 + 24) & 1) != 0) )
      {
        if ( *((_DWORD *)v12 + 50) )
          SetFlagInterlocked((unsigned int *)v12 + 48, 2u);
      }
      else
      {
        TxfOpenFileProcessing(a1, a3, (__int64)v12, 0LL, 0x10000, 0, a5, a2, 0LL);
        TxfOverwriteAttribute(a1, (__int64)v12, v39, 1);
        v33 = 1;
      }
      if ( v11 )
        TxfDereferenceTxfVscb(v11);
      if ( !*((_DWORD *)v12 + 50) || v33 )
      {
        if ( _bittest16((const signed __int16 *)(v10 + 12), 0xEu) )
        {
          if ( qword_1C00A82A0 )
          {
            v38 = 0LL;
            v34 = 0;
            if ( (int)qword_1C00A82A0(a1, a3, v12 + 128, &v34, &v38) >= 0 && (unsigned int)(v34 - 1) <= 1 )
            {
              if ( !qword_1C00A82B0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0xA468Bu);
                NtfsRaiseStatusInternal(a1, -1073741808, 0, 0, 673419LL);
              }
              v15 = qword_1C00A82B0(a1, a3);
              v16 = v15;
              if ( v15 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v15 < 0xFFFFFFED
                  && v15 != -1073741802
                  && v15 != -1073741807
                  && (unsigned int)(v15 + 2147483643) > 1
                  && v15 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v15, 0xA4683u);
                }
                NtfsRaiseStatusInternal(a1, v16, 0, 0, 673411LL);
              }
            }
          }
        }
        v17 = *(_WORD *)(v10 + 12) >> 15;
        NtfsDeleteAttributeRecord(a1, a3, 15, (__int64)v39);
        if ( v33 )
        {
          v35 = 0LL;
          v18 = v12 + 128;
          v35 = TxfWriteAttributeLogRecord(a1, a3, *((_DWORD *)v12 + 62), (int)v12 + 256, 0LL, 0, 0, 0, 16);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a3,
            v19,
            v20,
            v31,
            0,
            (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
            (__int64)&v35,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          v18 = v12 + 128;
        }
        if ( (_BYTE)v17 && !NtfsIsSparseStreamRemaining(a1, a3) )
        {
          v21 = NtfsAddStructToRollbackList(a1, 1827, a3, 1);
          v22 = ~(unsigned __int16)v21[11] & 0x200;
          v21[11] |= v22;
          v21[10] |= v22 & *(_DWORD *)(a3 + 176);
          v21[1] |= 0x10u;
          *(_DWORD *)(a3 + 176) &= ~0x200u;
          *(_DWORD *)(a3 + 184) |= 4u;
          NtfsUpdateStandardInformation(a1, a3, 0LL);
          NtfsPostUsnChangeWithOverrideOption(a1, (__int64)v12, 0x8000LL, 0, 0LL, 0LL, 0LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
        if ( (a7 & 0x40) == 0 && *v18 && *((_DWORD *)v12 + 62) == 128 )
          NtfsReportDirNotify(
            a1,
            a4,
            *(_QWORD *)(a3 + 96),
            (unsigned __int16 *)(a5 + 88),
            a6,
            (__int64)v18,
            512,
            7,
            0LL,
            0LL);
        v23 = (__int64 *)(v12 + 224);
        if ( *((_BYTE *)v12 + 444) != 0 || (v12[248] & 1) != 0 )
          *((_QWORD *)v12 + 56) = 0LL;
        v24 = v12 + 96;
        v25 = *((_DWORD *)v12 + 48);
        if ( (v25 & 0x20000) != 0 && *((__int64 *)v12 + 3) > 0 && *v23 > 0 )
          *v23 = 0LL;
        *((_QWORD *)v12 + 3) = 0LL;
        if ( (*v24 & 0x20000) != 0 && *((__int64 *)v12 + 4) < 0 )
        {
          v26 = 0LL;
          if ( *v23 <= 0 )
            v26 = *v23;
          v27 = (__int64 *)(v12 + 20);
          if ( v26 > *((_QWORD *)v12 + 5) )
          {
            if ( (*v24 & 0x20000) == 0 )
              goto LABEL_67;
            if ( *v23 < v26 )
              goto LABEL_66;
            if ( *v27 <= v26 )
              goto LABEL_67;
            if ( !*(_QWORD *)(*((_QWORD *)v12 + 35) + 16LL) || v26 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_66:
              *v23 = v26;
            }
            else
            {
              v28 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v28 < *v23 )
                *v23 = v28;
            }
LABEL_67:
            *v27 = v26;
          }
        }
        *((_QWORD *)v12 + 4) = 0LL;
        if ( (*v24 & 0x20000) != 0
          && (*v23 < 0 || *((__int64 *)v12 + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)v12 + 35) + 16LL) || *v23 > 0)) )
        {
          *v23 = 0LL;
        }
        *((_QWORD *)v12 + 5) = 0LL;
        *((_DWORD *)v12 + 62) = 0;
        v29 = *((_DWORD *)v12 + 124);
        if ( v33 )
        {
          *((_DWORD *)v12 + 124) = v29 | 0x200000;
          *(_DWORD *)(*((_QWORD *)v12 + 64) + 24LL) |= 2u;
        }
        else
        {
          *((_DWORD *)v12 + 124) = v29 | 0x40;
        }
        v30 = (SECTION_OBJECT_POINTERS *)(*((_QWORD *)v12 + 35) + 16LL);
        if ( v30->DataSectionObject )
          MmForceSectionClosed(v30, 1u);
      }
    }
    if ( v39[5] )
    {
      LODWORD(v32) = 0;
      v9 = NtfsLookupExternalAttribute(a1, a3, 0x80u, 0LL, 0LL, 0, 0LL, v32, (__int64)v39);
    }
    else
    {
      v9 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v39);
    }
  }
  if ( v39[2] )
  {
    CcUnpinData((PVOID)v39[2]);
    v39[2] = 0LL;
  }
  if ( v39[5] )
  {
    CcUnpinData((PVOID)v39[5]);
    v39[5] = 0LL;
  }
  if ( v39[9] )
    CcUnpinData((PVOID)v39[9]);
}
