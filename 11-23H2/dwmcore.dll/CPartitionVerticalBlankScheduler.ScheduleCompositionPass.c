/*
 * XREFs of ?ScheduleCompositionPass@CPartitionVerticalBlankScheduler@@UEAAXKW4CompositionReason@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

ULONG __fastcall CPartitionVerticalBlankScheduler::ScheduleCompositionPass(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  ULONG TolerableDelay; // r8d
  ULONG result; // eax
  void *v6; // rcx
  int LastError; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp+8h] BYREF

  TolerableDelay = *(_DWORD *)(a1 + 88) < a2 ? a2 : 0;
  if ( TolerableDelay < *(_DWORD *)(a1 + 4632) )
  {
    *(_DWORD *)(a1 + 4632) = TolerableDelay;
    v6 = *(void **)(a1 + 24);
    DueTime.QuadPart = -10000LL * TolerableDelay;
    if ( !SetWaitableTimerEx(v6, &DueTime, 0, 0LL, 0LL, 0LL, TolerableDelay) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      if ( LastError >= 0 )
      {
        LastError = -2003304445;
      }
      ModuleFailFastForHRESULT(LastError, retaddr);
    }
  }
  _m_prefetchw(&dword_1803E65D0);
  result = ~_InterlockedOr(&dword_1803E65D0, a3);
  if ( (result & a3) != 0 && (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    return McTemplateU0q_EventWriteTransfer(
             &Microsoft_Windows_Dwm_Core_Provider_Context,
             &EVTDESC_SCHEDULED_COMPOSITION_REASON,
             a3);
  }
  return result;
}
