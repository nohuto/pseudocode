/*
 * XREFs of ?ReleaseAndGetAddressOf@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAPEAPEAUIWICBitmapSource@@XZ @ 0x1800DB604
 * Callers:
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18009DDA4 (-_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IWICBitmapSource>::ReleaseAndGetAddressOf(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(a1);
  return a1;
}
