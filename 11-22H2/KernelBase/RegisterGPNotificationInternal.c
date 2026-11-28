/*
 * XREFs of RegisterGPNotificationInternal @ 0x180080E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B33EC @ 0x1800B33EC (sub_1800B33EC.c)
 */

__int64 __fastcall RegisterGPNotificationInternal(__int64 a1, unsigned int a2)
{
  if ( (unsigned __int8)sub_1800B33EC() )
    return RegisterGPNotificationInternalWorker(a1, a2);
  sub_18002BF60(-1073741822);
  return 0LL;
}
