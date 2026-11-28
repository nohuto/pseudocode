/*
 * XREFs of DsWriteNgcKeyW @ 0x18012B990
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B3790 @ 0x1800B3790 (sub_1800B3790.c)
 */

__int64 __fastcall DsWriteNgcKeyW(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  if ( sub_1800B3790() )
    return DsWriteNgcKeyWWorker(a1, a2, a3, a4);
  sub_18002BF60(-1073741822);
  return 127LL;
}
