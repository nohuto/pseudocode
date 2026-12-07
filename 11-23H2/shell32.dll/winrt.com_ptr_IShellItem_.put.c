/*
 * XREFs of ?put@?$com_ptr@UIShellItem@@@winrt@@QEAAPEAPEAUIShellItem@@XZ
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 */

__int64 *__fastcall winrt::com_ptr<IShellItem>::put(__int64 *a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1);
  }
  return a1;
}
