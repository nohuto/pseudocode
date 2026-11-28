/*
 * XREFs of GenerateGPNotificationInternal @ 0x18012AC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B33EC @ 0x1800B33EC (sub_1800B33EC.c)
 */

__int64 __fastcall GenerateGPNotificationInternal(unsigned int a1, __int64 a2, unsigned int a3)
{
  if ( sub_1800B33EC() )
    return GenerateGPNotificationInternalWorker(a1, a2, a3);
  sub_18002BF60(-1073741822);
  return 127LL;
}
