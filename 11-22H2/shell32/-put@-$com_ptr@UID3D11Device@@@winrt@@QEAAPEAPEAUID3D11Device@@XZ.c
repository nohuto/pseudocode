/*
 * XREFs of ?put@?$com_ptr@UID3D11Device@@@winrt@@QEAAPEAPEAUID3D11Device@@XZ @ 0x180603A68
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800C0994 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180063D24 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 */

__int64 *__fastcall winrt::com_ptr<ID3D11Device>::put(__int64 *a1)
{
  if ( *a1 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1);
  return a1;
}
