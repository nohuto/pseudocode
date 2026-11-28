/*
 * XREFs of NtOfsCreateAttributeEx @ 0x1C0119664
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0014F20 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C005282C (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C006D020 (EfsResetStreamTransition.c)
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1750 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C01A1F64 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeSecurity @ 0x1C01A47C8 (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C02279E4 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C02922F4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 *     EfsSetStreamTransition @ 0x1C02A57B0 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C02A8814 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C02A8908 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02A8A90 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C02A926C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02A9754 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C02ABB24 (SetEfsData.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x1C004D3D8 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtOfsFlushAttribute @ 0x1C0119B90 (NtOfsFlushAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDB8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAcquireQuotaControl @ 0x1C025183C (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 *a7)
{
  unsigned int v11; // edi
  __int64 v12; // rcx
  char v13; // r15
  __int64 Scb; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _DWORD *v17; // rcx
  unsigned int v18; // r8d
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned __int16 v21; // dx
  __int64 v22; // r8
  __int128 v24; // [rsp+E0h] [rbp-A8h]
  unsigned int *v25[12]; // [rsp+F0h] [rbp-98h] BYREF
  __int128 v26; // [rsp+150h] [rbp-38h]
  char v27; // [rsp+1A8h] [rbp+20h] BYREF

  v27 = 0;
  v11 = 0;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v25, 0, 0x58uLL);
    v27 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1, 0LL, 0, (unsigned __int64)v25);
    if ( v27 )
    {
      if ( a5 )
      {
LABEL_6:
        Scb = NtfsCreateScb(a1, a2, a4, (_DWORD)a3, 0, 0LL, (__int64)&v27);
        NtfsIncrementCloseCounts(v15, Scb, 1, 0);
        if ( a6 && (*(_DWORD *)(v16 + 496) & 0x20) == 0 )
        {
          if ( *(_DWORD *)(Scb + 200) > 1u )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000) != 0 )
            {
              v19 = *(_QWORD *)(*(_QWORD *)(Scb + 184) + 248LL);
              v20 = *(unsigned __int16 *)(v19 + 6);
              if ( v20 > 0x40 || (v20 & 1) != 0 )
                v21 = 0;
              else
                v21 = *(_WORD *)(v19 + 6);
              *(_QWORD *)&v24 = v21;
              *((_QWORD *)&v24 + 1) = v19 + 32;
              v26 = v24;
              McTemplateU0ppwwpipdwd_EtwWriteTransfer(
                *(unsigned __int16 *)(Scb + 256) >> 1,
                &vattrsup_c359,
                KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000043, 0x2C0178u);
            NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 2883960LL);
          }
          if ( v27 )
          {
            NtOfsFlushAttribute(a1, v16, 1LL);
            LOBYTE(v22) = 1;
            NtfsDeleteInternalAttributeStream(a1, Scb, v22, 0LL);
          }
          *(_DWORD *)(Scb + 496) |= 0x20u;
          v17 = (_DWORD *)(Scb + 192);
          if ( _bittest((const signed __int32 *)(Scb + 192), 9u) )
            v11 = 0;
          if ( (*v17 & 0x20000) != 0 && *(_QWORD *)(Scb + 448) != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (*v17 & 0x200) != 0 )
              v11 = 0;
            *(_QWORD *)(Scb + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)(Scb + 40) = 0x7FFFFFFFFFFFFFFFLL;
        }
        if ( !*(_QWORD *)(Scb + 272) && (*(_DWORD *)(Scb + 496) & 1) == 0 )
          NtfsCreateInternalAttributeStream(a1, Scb, 1, 0, 0LL, 0LL);
        NtfsUpdateScbFromAttribute(a1, Scb, v25[0]);
        goto LABEL_48;
      }
      v11 = -1073741771;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 2883899;
        goto LABEL_25;
      }
    }
    else
    {
      if ( a5 <= 1 )
      {
        v13 = 0;
        if ( a4 == 128 && *(_QWORD *)(a2 + 120) )
        {
          NtfsAcquireQuotaControl(a1);
          v13 = 1;
        }
        NtfsCleanupAttributeContext(v12, v25);
        memset(v25, 0, 0x58uLL);
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, 0, 0, 0LL, 1, v25);
        if ( v13 && *(_QWORD *)(a2 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, 1);
        goto LABEL_6;
      }
      v11 = -1073741772;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 2883909;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v18);
      }
    }
    Scb = 0LL;
LABEL_48:
    NtfsCleanupAttributeContext(v12, v25);
    *a7 = Scb;
    return v11;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2C00E0u);
  return 3221225485LL;
}
