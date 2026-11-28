/*
 * XREFs of _EnumerateRegisteredProtocolProgIds_::_1_::dtor$0 @ 0x1801AE143
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EnumerateRegisteredProtocolProgIds_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(a2 + 64);
}
