/*
 * XREFs of BaseCheckAppcompatCacheEx @ 0x18012BAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2AA8 @ 0x1800B2AA8 (sub_1800B2AA8.c)
 */

__int64 __fastcall BaseCheckAppcompatCacheEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  if ( sub_1800B2AA8() )
    return BaseCheckAppcompatCacheExWorker(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  else
    return 0LL;
}
