/*
 * XREFs of ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 */

__int64 *__fastcall winrt::com_ptr<ID2D1Device>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rax

  if ( a1 != a2 )
  {
    if ( *a1 )
    {
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1);
    }
    v4 = *a2;
    *a2 = 0LL;
    *a1 = v4;
  }
  return a1;
}
