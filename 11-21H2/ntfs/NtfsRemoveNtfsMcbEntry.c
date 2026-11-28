/*
 * XREFs of NtfsRemoveNtfsMcbEntry @ 0x1C0005AEC
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 *     OpenAttributeForRestart @ 0x1C0183950 (OpenAttributeForRestart.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     OpenAttributesForRestart @ 0x1C024F870 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsMcbLookupArrayIndex @ 0x1C0005E8C (NtfsMcbLookupArrayIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C0046728 (McTemplateU0pppi_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsRemoveNtfsMcbEntry(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  unsigned __int64 i; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // r14
  __int64 v14; // rcx
  __int64 result; // rax

  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    McTemplateU0pppi_EtwWriteTransfer((_DWORD)a1, (unsigned int)&mcbsup_c1135, *a1, (_DWORD)a1, a2, a3);
  ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
  v8 = a2;
  for ( i = a3; v8 < (__int64)(a2 + a3); i -= v13 )
  {
    v11 = 32LL * (unsigned int)NtfsMcbLookupArrayIndex(a1, v8);
    v12 = a1[3];
    v6 = *(_QWORD *)(v11 + v12 + 16);
    v7 = *(_QWORD *)(v11 + v12);
    v13 = *(_QWORD *)(v11 + v12 + 8) - v8 + 1;
    if ( !v6 || *(_QWORD *)(v11 + v12 + 8) - v8 == -1 )
      break;
    if ( v13 > i )
      v13 = i;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v6 + 40), v10 - v7, v13) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933357LL);
      ExRaiseStatus(-1073741670);
    }
    v8 += v13;
  }
  ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL, v6, v7);
  result = Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits;
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    return McTemplateU0p_EtwWriteTransfer(v14, &mcbsup_c1208, a1);
  return result;
}
