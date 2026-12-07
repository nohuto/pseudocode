/*
 * XREFs of PspEstimateNewProcessServerSilo
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetEffectiveServerSilo
 *     PsGetProcessServerSilo
 *     PsIsHostSilo
 */

__int64 __fastcall PspEstimateNewProcessServerSilo(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  _EJOB *ProcessServerSilo; // rbx
  unsigned int v7; // ebx
  __int64 v9; // rax
  _EJOB *EffectiveServerSilo; // rsi

  if ( a1 )
  {
    ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(a1);
    if ( !PsIsHostSilo(ProcessServerSilo) )
    {
      return (__int64)ProcessServerSilo;
    }
  }
  v7 = 0;
  if ( !a3 )
  {
    return PdcCreateWatchdogAroundClientCall(a1, a2, a3, a4);
  }
  v9 = 0LL;
  while ( 1 )
  {
    EffectiveServerSilo = PsGetEffectiveServerSilo(*(PESILO *)(a2 + 8 * v9));
    if ( !PsIsHostSilo(EffectiveServerSilo) )
    {
      break;
    }
    v9 = ++v7;
    if ( v7 >= a3 )
    {
      return PdcCreateWatchdogAroundClientCall(a1, a2, a3, a4);
    }
  }
  return (__int64)EffectiveServerSilo;
}
