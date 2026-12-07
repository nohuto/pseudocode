/*
 * XREFs of WaitForRitToCompleteLastCommand
 * Callers:
 *     EditionActivateMitInput
 *     EditionDeactivateMitInput
 * Callees:
 *     <none>
 */

__int64 __fastcall WaitForRitToCompleteLastCommand(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  UserSessionSwitchLeaveCrit(a1, a2, a3, a4);
  while ( (unsigned int)ObWaitForSingleObject((__int64)ghDITRITEvent, 0LL, 0LL, 0LL, 0LL) == 257
       && !PsIsThreadTerminating(KeGetCurrentThread()) )
  {
    ;
  }
  return EnterCrit(1LL, 0LL);
}
