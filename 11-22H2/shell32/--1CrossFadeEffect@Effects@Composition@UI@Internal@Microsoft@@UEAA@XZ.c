/*
 * XREFs of ??1CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAA@XZ @ 0x180069DDC
 * Callers:
 *     ??_ECrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAPEAXI@Z @ 0x180069DA0 (--_ECrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::~CrossFadeEffect(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    *((_QWORD *)this + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::Internal::UI::Composition::Effects::EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::~EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>(this);
}
