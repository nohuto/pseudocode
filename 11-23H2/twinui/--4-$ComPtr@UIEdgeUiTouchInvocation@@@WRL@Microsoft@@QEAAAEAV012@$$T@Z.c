/*
 * XREFs of ??4?$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEAAAEAV012@$$T@Z @ 0x18021ABD0
 * Callers:
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x18021C330 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation>::operator=(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return a1;
}
