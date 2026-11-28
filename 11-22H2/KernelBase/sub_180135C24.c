/*
 * XREFs of sub_180135C24 @ 0x180135C24
 * Callers:
 *     sub_180023E48 @ 0x180023E48 (sub_180023E48.c)
 * Callees:
 *     sub_18007A3A0 @ 0x18007A3A0 (sub_18007A3A0.c)
 */

__int64 __fastcall sub_180135C24(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 20) )
  {
    *(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 4);
    return sub_18007A3A0(a1, 35);
  }
  return result;
}
