/*
 * XREFs of EnterCriticalPolicySectionInternal @ 0x18008AA90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B33EC @ 0x1800B33EC (sub_1800B33EC.c)
 */

__int64 __fastcall EnterCriticalPolicySectionInternal(unsigned int a1)
{
  if ( (unsigned __int8)sub_1800B33EC() )
    return EnterCriticalPolicySectionInternalWorker(a1);
  sub_18002BF60(-1073741822);
  return 0LL;
}
