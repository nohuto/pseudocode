/*
 * XREFs of ?put@?$com_ptr@UIShellItem@@@winrt@@QEAAPEAPEAUIShellItem@@XZ @ 0x1802465E8
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800227E0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180064924 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 */

__int64 *__fastcall winrt::com_ptr<IShellItem>::put(__int64 *a1)
{
  if ( *a1 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1);
  return a1;
}
