/*
 * XREFs of ?ReleaseAndGetAddressOf@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAPEAPEAUIWICBitmapSource@@XZ
 * Callers:
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IWICBitmapSource>::ReleaseAndGetAddressOf(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(a1);
  return a1;
}
