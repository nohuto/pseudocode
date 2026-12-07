/*
 * XREFs of ?SetPrefixText@CInfoTip@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW
 */

__int64 __fastcall CInfoTip::SetPrefixText(LPWSTR *this, const unsigned __int16 *a2)
{
  Str_SetPtrW(this + 5, a2);
  return 0LL;
}
