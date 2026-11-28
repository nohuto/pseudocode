/*
 * XREFs of sub_18006CAB0 @ 0x18006CAB0
 * Callers:
 *     sub_18000315C @ 0x18000315C (sub_18000315C.c)
 *     sub_1800136D0 @ 0x1800136D0 (sub_1800136D0.c)
 *     sub_1800256E0 @ 0x1800256E0 (sub_1800256E0.c)
 *     sub_18016AA80 @ 0x18016AA80 (sub_18016AA80.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18006CAB0(__int64 *a1, unsigned __int64 a2)
{
  void *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 <= a1[66] )
    return 0LL;
  v5 = (void *)SRCache_AllocStringBuffer((unsigned int)a2);
  v6 = (__int64)v5;
  if ( v5 )
  {
    memcpy(v5, (const void *)a1[67], 2 * a1[66]);
    v7 = *a1;
    *a1 = v6;
    if ( v7 )
      SRCache_Free(v7);
    a1[67] = *a1;
    a1[66] = a2;
    return 0LL;
  }
  sub_180013598(
    (int)retaddr,
    403,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    -2147024882);
  return 2147942414LL;
}
