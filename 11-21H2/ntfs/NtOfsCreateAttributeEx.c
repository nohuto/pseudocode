/*
 * XREFs of NtOfsCreateAttributeEx @ 0x1C018D444
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C003291C (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C004FC48 (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0069DD0 (EfsResetStreamTransition.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C018C69C (NtfsCreateCorruptLog.c)
 *     NtfsInitializeSecurity @ 0x1C01A2860 (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 *     EfsSetStreamTransition @ 0x1C0298170 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C029B054 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C029B148 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C029B2D0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C029BB8C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C029C074 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C029E4D8 (SetEfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x1C004A5C8 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtOfsFlushAttribute @ 0x1C018D3EC (NtOfsFlushAttribute.c)
 *     NtfsAcquireQuotaControl @ 0x1C02485AC (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        unsigned int a4,
        int a5,
        int a6,
        __int16 **a7)
{
  unsigned int v11; // edi
  __int64 v12; // rcx
  char v13; // r14
  __int64 v14; // rdx
  __int16 *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  unsigned int v20; // r8d
  __int64 v21; // r14
  unsigned int v22; // eax
  size_t Size; // [rsp+68h] [rbp-120h]
  char v25[8]; // [rsp+80h] [rbp-108h]
  __int128 v26; // [rsp+D0h] [rbp-B8h]
  PVOID v27[12]; // [rsp+F0h] [rbp-98h] BYREF
  __int128 v28; // [rsp+150h] [rbp-38h]
  char v29; // [rsp+1A8h] [rbp+20h] BYREF

  v29 = 0;
  v11 = 0;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v27, 0, 0x58uLL);
    *(_DWORD *)v25 = 0;
    v29 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1, 0LL, *(size_t *)v25, (__int64)v27);
    if ( v29 )
    {
      if ( a5 )
      {
LABEL_8:
        v15 = NtfsCreateScb(a1, a2, a4, a3, 0, 0LL, &v29);
        NtfsIncrementCloseCounts(v16, (__int64)v15, 1, 0);
        if ( a6 )
        {
          v18 = *(_DWORD *)(v17 + 496);
          if ( (v18 & 0x20) == 0 )
          {
            if ( *((_DWORD *)v15 + 50) > 1u )
            {
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
              {
                v21 = *(_QWORD *)(*((_QWORD *)v15 + 23) + 248LL);
                v22 = *(unsigned __int16 *)(v21 + 6);
                if ( v22 > 0x40 || (v22 & 1) != 0 )
                  LOWORD(v22) = 0;
                *(_QWORD *)&v26 = (unsigned __int16)v22;
                *((_QWORD *)&v26 + 1) = v21 + 32;
                v28 = v26;
                McTemplateU0ppwwpipdwd_EtwWriteTransfer(
                  (unsigned __int16)v15[128] >> 1,
                  &vattrsup_c359,
                  KeGetCurrentThread());
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000043, 0x2C0178u);
              NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 2883960LL);
            }
            if ( v29 )
            {
              NtOfsFlushAttribute((_QWORD *)a1, v17, 1);
              NtfsDeleteInternalAttributeStream(a1, (__int64)v15, 1, 0);
              v18 = *((_DWORD *)v15 + 124);
            }
            *((_DWORD *)v15 + 124) = v18 | 0x20;
            v19 = *((_DWORD *)v15 + 48);
            if ( (v19 & 0x200) != 0 )
            {
              v19 = *((_DWORD *)v15 + 48);
              v11 = 0;
            }
            if ( (v19 & 0x20000) != 0 && *((_QWORD *)v15 + 56) != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v19 & 0x200) != 0 )
                v11 = 0;
              *((_QWORD *)v15 + 56) = 0x7FFFFFFFFFFFFFFFLL;
            }
            *((_QWORD *)v15 + 5) = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        if ( !*((_QWORD *)v15 + 34) && (*((_DWORD *)v15 + 124) & 1) == 0 )
          NtfsCreateInternalAttributeStream(a1, (__int64)v15, 1, 0, 0LL, 0LL);
        NtfsUpdateScbFromAttribute(a1, (__int64)v15, (__int64)v27[0]);
        goto LABEL_47;
      }
      v11 = -1073741771;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 2883899;
        goto LABEL_25;
      }
    }
    else
    {
      if ( a5 <= 1 )
      {
        v13 = 0;
        if ( a4 == 128 )
        {
          v14 = *(_QWORD *)(a2 + 120);
          if ( v14 )
          {
            NtfsAcquireQuotaControl(a1, v14);
            v13 = 1;
          }
        }
        NtfsCleanupAttributeContext(v12, v27);
        memset(v27, 0, 0x58uLL);
        LODWORD(Size) = 0;
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, Size, 0, 0LL, 1, v27);
        if ( v13 && *(_QWORD *)(a2 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, 1);
        goto LABEL_8;
      }
      v11 = -1073741772;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 2883909;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v20);
      }
    }
    v15 = 0LL;
LABEL_47:
    NtfsCleanupAttributeContext(v12, v27);
    *a7 = v15;
    return v11;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2C00E0u);
  return 3221225485LL;
}
