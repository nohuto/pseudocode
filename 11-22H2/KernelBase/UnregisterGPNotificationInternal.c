/*
 * XREFs of UnregisterGPNotificationInternal @ 0x180083AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B33EC @ 0x1800B33EC (sub_1800B33EC.c)
 */

__int64 __fastcall UnregisterGPNotificationInternal(__int64 a1)
{
  if ( (unsigned __int8)sub_1800B33EC() )
    return UnregisterGPNotificationInternalWorker(a1);
  sub_18002BF60(-1073741822);
  return 0LL;
}
