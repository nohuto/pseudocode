/*
 * XREFs of _OnOpenWithApp_::_1_::dtor$2 @ 0x180111E79
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OnOpenWithApp_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(a2 + 80);
}
