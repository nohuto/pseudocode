/*
 * XREFs of ExProtectPool
 * Callers:
 *     sub_140B1B730
 * Callees:
 *     ExProtectPoolEx
 */

__int64 __fastcall ExProtectPool(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  return ExProtectPoolEx(a1, a1, a2, a3);
}
