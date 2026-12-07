/*
 * XREFs of NtfsRemoveDataAttributes
 * Callers:
 *     NtfsOverwriteAttr
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteAttributeRecord
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsReportDirNotify
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateStandardInformation
 *     SetFlagInterlocked
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfOpenFileProcessing
 *     TxfOverwriteAttribute
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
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
  unsigned int *v10; // r15
  __int64 v11; // rsi
  __int16 *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  signed int v16; // eax
  unsigned int v17; // esi
  __int16 v18; // r15
  _WORD *v19; // rsi
  __int64 v20; // r8
  __int64 v21; // r9
  _DWORD *v22; // rax
  int v23; // edx
  __int64 *v24; // rcx
  _DWORD *v25; // r11
  int v26; // eax
  __int64 v27; // rdx
  __int64 *v28; // rsi
  signed __int64 v29; // r9
  int v30; // eax
  SECTION_OBJECT_POINTERS *v31; // rcx
  int v32; // [rsp+20h] [rbp-118h]
  size_t v33; // [rsp+38h] [rbp-100h]
  char v34; // [rsp+70h] [rbp-C8h]
  int v35; // [rsp+80h] [rbp-B8h] BYREF
  ULONGLONG v36; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+90h] [rbp-A8h]
  UNICODE_STRING v38; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-90h] BYREF
  unsigned int *v40[12]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v40, 0, 0x58uLL);
  v38 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  v9 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a3, (int *)(a3 + 8), 128LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v40);
  while ( v9 )
  {
    v10 = v40[0];
    if ( *((_BYTE *)v40[0] + 9) )
    {
      v11 = 0LL;
      v37 = 0LL;
      v34 = 0;
      v38.Buffer = (PWCH)((char *)v40[0] + *((unsigned __int16 *)v40[0] + 5));
      v38.Length = 2 * *((unsigned __int8 *)v40[0] + 9);
      v38.MaximumLength = v38.Length;
      v12 = NtfsCreateScb(a1, a3, 128, &v38, 0, 0LL, 0LL);
      if ( !*(_QWORD *)(a2 + 184)
        || (v14 = *((_QWORD *)v12 + 64)) != 0
        && (v11 = TxfCurrentWritableVersion(v14, 0, 1), (v37 = v11) != 0)
        && ((v15 = *((_QWORD *)v12 + 64), *(_DWORD *)(v15 + 36))
         || (*(_DWORD *)(v11 + 8) & 4) != 0
         || (*(_DWORD *)(v15 + 24) & 1) != 0) )
      {
        if ( *((_DWORD *)v12 + 50) )
        {
          SetFlagInterlocked((unsigned int *)v12 + 48, 2u);
        }
      }
      else
      {
        TxfOpenFileProcessing(a1, a3, (__int64)v12, 0LL, 0x10000, 0, a5, a2, 0LL);
        TxfOverwriteAttribute(a1, (__int64)v12, (__int64 *)v40, 1);
        v34 = 1;
      }
      if ( v11 )
      {
        TxfDereferenceTxfVscb((volatile signed __int32 *)v11, 0, v13, 0);
      }
      if ( !*((_DWORD *)v12 + 50) || v34 )
      {
        if ( _bittest16((const signed __int16 *)v10 + 6, 0xEu) )
        {
          if ( qword_1C00A82A0 )
          {
            v39 = 0LL;
            v35 = 0;
            if ( (int)qword_1C00A82A0(a1, a3, v12 + 128, &v35, &v39) >= 0 && (unsigned int)(v35 - 1) <= 1 )
            {
              if ( !qword_1C00A82B0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000010, 0xA468Bu);
                }
                NtfsRaiseStatusInternal(a1, 0xC0000010, 0LL, 0LL, 673419LL);
              }
              v16 = qword_1C00A82B0(a1, a3);
              v17 = v16;
              if ( v16 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v16 < 0xFFFFFFED
                  && v16 != -1073741802
                  && v16 != -1073741807
                  && (unsigned int)(v16 + 2147483643) > 1
                  && v16 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v16, 0xA4683u);
                }
                NtfsRaiseStatusInternal(a1, v17, 0LL, 0LL, 673411LL);
              }
            }
          }
        }
        v18 = *((_WORD *)v10 + 6) >> 15;
        NtfsDeleteAttributeRecord(a1, a3, 15, (__int64)v40);
        if ( v34 )
        {
          v36 = 0LL;
          v19 = v12 + 128;
          v36 = TxfWriteAttributeLogRecord(
                  a1,
                  (_QWORD *)a3,
                  *((_DWORD *)v12 + 62),
                  (unsigned __int16 *)v12 + 128,
                  0LL,
                  0,
                  0,
                  0,
                  16);
          TxfUpdateTxfDataAttributeMembers(
            (_LIST_ENTRY *)a1,
            a3,
            v20,
            v21,
            v32,
            0,
            (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
            &v36,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          v19 = v12 + 128;
        }
        if ( (_BYTE)v18 && !NtfsIsSparseStreamRemaining((_LIST_ENTRY *)a1, a3) )
        {
          v22 = NtfsAddStructToRollbackList(a1, 1827, a3, 1);
          v23 = ~(unsigned __int16)v22[11] & 0x200;
          v22[11] |= v23;
          v22[10] |= v23 & *(_DWORD *)(a3 + 176);
          v22[1] |= 0x10u;
          *(_DWORD *)(a3 + 176) &= ~0x200u;
          *(_DWORD *)(a3 + 184) |= 4u;
          NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, a3, 0LL);
          NtfsPostUsnChangeWithOverrideOption(a1, (__int64)v12, 0x8000, 0, 0LL, 0LL, 0LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
        if ( (a7 & 0x40) == 0 && *v19 && *((_DWORD *)v12 + 62) == 128 )
        {
          NtfsReportDirNotify(
            a1,
            a4,
            *(_QWORD *)(a3 + 96),
            (unsigned __int16 *)(a5 + 88),
            a6,
            (__int64)v19,
            512,
            7,
            0LL,
            0LL);
        }
        v24 = (__int64 *)(v12 + 224);
        if ( *((_BYTE *)v12 + 444) != 0 || (v12[248] & 1) != 0 )
        {
          *((_QWORD *)v12 + 56) = 0LL;
        }
        v25 = v12 + 96;
        v26 = *((_DWORD *)v12 + 48);
        if ( (v26 & 0x20000) != 0 && *((__int64 *)v12 + 3) > 0 && *v24 > 0 )
        {
          *v24 = 0LL;
        }
        *((_QWORD *)v12 + 3) = 0LL;
        if ( (*v25 & 0x20000) != 0 && *((__int64 *)v12 + 4) < 0 )
        {
          v27 = 0LL;
          if ( *v24 <= 0 )
          {
            v27 = *v24;
          }
          v28 = (__int64 *)(v12 + 20);
          if ( v27 > *((_QWORD *)v12 + 5) )
          {
            if ( (*v25 & 0x20000) == 0 )
            {
              goto LABEL_67;
            }
            if ( *v24 < v27 )
            {
              goto LABEL_66;
            }
            if ( *v28 <= v27 )
            {
              goto LABEL_67;
            }
            if ( !*(_QWORD *)(*((_QWORD *)v12 + 35) + 16LL) || v27 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_66:
              *v24 = v27;
            }
            else
            {
              v29 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v29 < *v24 )
              {
                *v24 = v29;
              }
            }
LABEL_67:
            *v28 = v27;
          }
        }
        *((_QWORD *)v12 + 4) = 0LL;
        if ( (*v25 & 0x20000) != 0
          && (*v24 < 0 || *((__int64 *)v12 + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)v12 + 35) + 16LL) || *v24 > 0)) )
        {
          *v24 = 0LL;
        }
        *((_QWORD *)v12 + 5) = 0LL;
        *((_DWORD *)v12 + 62) = 0;
        v30 = *((_DWORD *)v12 + 124);
        if ( v34 )
        {
          *((_DWORD *)v12 + 124) = v30 | 0x200000;
          *(_DWORD *)(*((_QWORD *)v12 + 64) + 24LL) |= 2u;
        }
        else
        {
          *((_DWORD *)v12 + 124) = v30 | 0x40;
        }
        v31 = (SECTION_OBJECT_POINTERS *)(*((_QWORD *)v12 + 35) + 16LL);
        if ( v31->DataSectionObject )
        {
          MmForceSectionClosed(v31, 1u);
        }
      }
    }
    if ( v40[5] )
    {
      LODWORD(v33) = 0;
      v9 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a3, 0x80u, 0LL, 0LL, 0, 0LL, v33, v40);
    }
    else
    {
      v9 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a3, 0LL, 128LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v40);
    }
  }
  if ( v40[2] )
  {
    CcUnpinData(v40[2]);
    v40[2] = 0LL;
  }
  if ( v40[5] )
  {
    CcUnpinData(v40[5]);
    v40[5] = 0LL;
  }
  if ( v40[9] )
  {
    CcUnpinData(v40[9]);
  }
}
