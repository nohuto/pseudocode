/*
 * XREFs of sub_1800FE3DE @ 0x1800FE3DE
 * Callers:
 *     sub_1800FDEBA @ 0x1800FDEBA (sub_1800FDEBA.c)
 *     sub_18016D3EC @ 0x18016D3EC (sub_18016D3EC.c)
 *     sub_18016D4E0 @ 0x18016D4E0 (sub_18016D4E0.c)
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 * Callees:
 *     sub_1800FE4F8 @ 0x1800FE4F8 (sub_1800FE4F8.c)
 */

__int64 __fastcall sub_1800FE3DE(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  result = *(_DWORD *)(a1 + 28) & 7;
  if ( (*(_DWORD *)(a1 + 28) & 7) != 0 )
  {
    v2 = 0LL;
    return sub_1800FE4F8(a1, &v2, (unsigned int)(8 - result));
  }
  return result;
}
