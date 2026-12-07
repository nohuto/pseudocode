/*
 * XREFs of PsIumResumeAfterHibernate
 * Callers:
 *     PopTransitionSystemPowerStateEx
 *     PspInitPhase0
 * Callees:
 *     VslRegisterLogPages
 */

__int64 PsIumResumeAfterHibernate()
{
  __int64 result; // rax

  result = PspIumLogBuffer;
  if ( PspIumLogBuffer )
  {
    *(_DWORD *)PspIumLogBuffer = -1;
    return VslRegisterLogPages();
  }
  return result;
}
