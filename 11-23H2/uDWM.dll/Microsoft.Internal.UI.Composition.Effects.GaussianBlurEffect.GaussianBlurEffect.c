/*
 * XREFs of ??0GaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGaussianBlurEffect@Effects@Composition@UI@Internal@2@@Z
 * Callees:
 *     ??0?$EffectBase@UIGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Composition@UI@Internal@Microsoft@@QEAA@XZ
 */

IUnknown *__fastcall Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::GaussianBlurEffect(
        IUnknown *this)
{
  IUnknown *result; // rax

  Microsoft::Internal::UI::Composition::Effects::EffectBase<Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::EffectBase<Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>(this);
  LODWORD(this[9].lpVtbl) = 1077936128;
  this->lpVtbl = (IUnknownVtbl *)&Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::`vftable';
  this[8].lpVtbl = 0LL;
  LODWORD(this[10].lpVtbl) = 0;
  this[1].lpVtbl = (IUnknownVtbl *)&Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::`vftable'{for `IWeakReferenceSource'};
  this[2].lpVtbl = (IUnknownVtbl *)&Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>'};
  this[3].lpVtbl = (IUnknownVtbl *)&Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::`vftable'{for `Windows::Graphics::Effects::IGraphicsEffectD2D1Interop'};
  this[4].lpVtbl = (IUnknownVtbl *)&Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>'};
  result = this;
  HIDWORD(this[9].lpVtbl) = 1;
  return result;
}
