/*
 * XREFs of NtfsRemoveNtfsMcbEntry
 * Callers:
 *     NtfsDeallocateClusters
 *     NtfsEncryptDecryptOnline
 *     NtfsRestoreScbSnapshots
 *     NtfsShuffleFile
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pppi_EtwWriteTransfer
 *     NtfsMcbLookupArrayIndex
 *     NtfsStatusTraceAndDebugInternal
 */

NTSTATUS __fastcall NtfsRemoveNtfsMcbEntry(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  signed __int64 v6; // rbx
  unsigned __int64 i; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // r14
  __int64 v13; // rcx
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer((__int64)a1, &mcbsup_c1135, *a1, a1, a2, a3);
  }
  ExAcquireAutoExpandPushLockExclusive((__int64)(a1 + 4), 0LL);
  v6 = a2;
  for ( i = a3; v6 < (__int64)(a2 + a3); i -= v12 )
  {
    v9 = 32LL * (unsigned int)NtfsMcbLookupArrayIndex((__int64)a1, v6);
    v10 = a1[3];
    v11 = *(_QWORD *)(v9 + v10 + 16);
    v12 = *(_QWORD *)(v9 + v10 + 8) - v6 + 1;
    if ( !v11 || *(_QWORD *)(v9 + v10 + 8) - v6 == -1 )
    {
      break;
    }
    if ( v12 > i )
    {
      v12 = i;
    }
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v11 + 40), v8 - *(_QWORD *)(v9 + v10), v12) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C04ADu);
      }
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v6 += v12;
  }
  ExReleaseAutoExpandPushLockExclusive((__int64)(a1 + 4), 0LL);
  result = Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits;
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    return McTemplateU0p_EtwWriteTransfer(v13, &mcbsup_c1208, (__int64)a1);
  }
  return result;
}
