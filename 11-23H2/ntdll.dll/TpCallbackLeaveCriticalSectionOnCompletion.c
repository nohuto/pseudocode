/*
 * XREFs of TpCallbackLeaveCriticalSectionOnCompletion
 * Callers:
 *     <none>
 * Callees:
 *     TppRaiseInvalidParameter
 */

void TpCallbackLeaveCriticalSectionOnCompletion(PTP_CALLBACK_INSTANCE Instance, PRTL_CRITICAL_SECTION CriticalSection)
{
  if ( Instance && CriticalSection && !*((_QWORD *)Instance + 24) )
  {
    *((_DWORD *)Instance + 36) |= 1u;
    *((_QWORD *)Instance + 24) = CriticalSection;
  }
  else
  {
    TppRaiseInvalidParameter();
  }
}
