/*
 * XREFs of CrmRegistrationStartWithActivity
 * Callers:
 *     CrmGlobalsStartCrmRegistrations
 * Callees:
 *     CrmRegistrationCreateActivity
 *     CrmRegistrationStart
 */

__int64 __fastcall CrmRegistrationStartWithActivity(
        PRTL_SRWLOCK SRWLock,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  __int64 result; // rax

  result = CrmRegistrationStart((__int64)SRWLock, 0LL, a4, a5);
  if ( (int)result >= 0 )
  {
    result = CrmRegistrationCreateActivity(SRWLock, a2, 0LL, 0LL);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
