/*
 * XREFs of RefreshPolicyExInternal @ 0x18012AF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B33EC @ 0x1800B33EC (sub_1800B33EC.c)
 */

__int64 __fastcall RefreshPolicyExInternal(unsigned int a1, unsigned int a2)
{
  if ( sub_1800B33EC() )
    return RefreshPolicyExInternalWorker(a1, a2);
  sub_18002BF60(-1073741822);
  return 0LL;
}
