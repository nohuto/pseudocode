/*
 * XREFs of PoolPerAppKeyStateInternal @ 0x18014F150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PoolPerAppKeyStateInternal()
{
  char EventInformation; // [rsp+40h] [rbp+8h] BYREF
  int v1; // [rsp+44h] [rbp+Ch]

  if ( dword_180383C5C )
  {
    RtlRunOnceExecuteOnce(&stru_180383C48, (PRTL_RUN_ONCE_INIT_FN)sub_18014EDF0, 0LL, 0LL);
    if ( NtQueryEvent(EventHandle, EventBasicInformation, &EventInformation, 8u, 0LL) >= 0 && v1 == 1 )
    {
      NtResetEvent(EventHandle, 0LL);
      _InterlockedCompareExchange(&dword_180383C5C, 0, 1);
    }
  }
}
