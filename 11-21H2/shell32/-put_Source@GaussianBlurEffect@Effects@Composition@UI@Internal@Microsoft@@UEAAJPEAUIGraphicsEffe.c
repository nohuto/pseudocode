/*
 * XREFs of ?put_Source@GaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEAUIGraphicsEffectSource@2Graphics@Windows@@@Z @ 0x1800EA340
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIGraphicsEffectSource@Effects@Graphics@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGraphicsEffectSource@Effects@Graphics@Windows@@@Z @ 0x1800EA35C (--4-$ComPtr@UIGraphicsEffectSource@Effects@Graphics@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGr.c)
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::put_Source(
        Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect *this,
        struct Windows::Graphics::Effects::IGraphicsEffectSource *a2)
{
  Microsoft::WRL::ComPtr<Windows::Graphics::Effects::IGraphicsEffectSource>::operator=((char *)this + 32, a2);
  return 0LL;
}
