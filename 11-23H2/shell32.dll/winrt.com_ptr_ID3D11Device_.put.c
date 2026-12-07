/*
 * XREFs of ?put@?$com_ptr@UID3D11Device@@@winrt@@QEAAPEAPEAUID3D11Device@@XZ
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 */

__int64 *__fastcall winrt::com_ptr<ID3D11Device>::put(__int64 *a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1);
  }
  return a1;
}
