/*
 * XREFs of ?SetPrefixText@CInfoTip@@UEAAJPEBG@Z @ 0x180290E00
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 */

__int64 __fastcall CInfoTip::SetPrefixText(LPWSTR *this, const unsigned __int16 *a2)
{
  Str_SetPtrW(this + 5, a2);
  return 0LL;
}
