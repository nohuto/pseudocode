/*
 * XREFs of rimOnPnpRemoveCompleteInUserCrit
 * Callers:
 *     RIMDoOnPnpNotification
 *     rimDoRimDevChangeAsyncWorkItem
 * Callees:
 *     rimEndAllActiveContactsWorker
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall rimOnPnpRemoveCompleteInUserCrit(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rbp
  unsigned int v5; // edi
  int v6; // eax
  int v7; // eax
  char v8; // dl

  v2 = (unsigned __int64 *)(a1 + 760);
  v5 = 1;
  RIMLockExclusive((PULONG_PTR)(a1 + 760));
  if ( (*(_DWORD *)(a2 + 200) & 0x80u) != 0 )
  {
    rimEndAllActiveContactsWorker((HANDLE *)a1, *(_QWORD *)(a2 + 472), 0LL);
  }
  v6 = *(_DWORD *)(a2 + 184);
  if ( (v6 & 0x2000) == 0 && (v6 & 0x20) == 0 && *(_BYTE *)(a2 + 48) != 3 )
  {
    v7 = *(_DWORD *)(a2 + 188);
    if ( (v7 & 8) != 0 || *(_QWORD *)(a2 + 192) || (v7 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 200) |= 1u;
      v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x28u,
          (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids,
          a2);
      }
      v5 = 0;
    }
  }
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
  return v5;
}
