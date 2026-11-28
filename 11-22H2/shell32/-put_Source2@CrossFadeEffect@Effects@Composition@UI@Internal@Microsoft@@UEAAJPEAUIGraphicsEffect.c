/*
 * XREFs of ?put_Source2@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEAUIGraphicsEffectSource@2Graphics@Windows@@@Z @ 0x18006DDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIGraphicsEffectSource@Effects@Graphics@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGraphicsEffectSource@Effects@Graphics@Windows@@@Z @ 0x1800E0C5C (--4-$ComPtr@UIGraphicsEffectSource@Effects@Graphics@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGr.c)
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::put_Source2(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        struct Windows::Graphics::Effects::IGraphicsEffectSource *a2)
{
  Microsoft::WRL::ComPtr<Windows::Graphics::Effects::IGraphicsEffectSource>::operator=((char *)this + 40, a2);
  return 0LL;
}
