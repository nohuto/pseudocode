/*
 * XREFs of ??1CPenSession@@UEAA@XZ @ 0x180034344
 * Callers:
 *     ??_ECPenSession@@UEAAPEAXI@Z @ 0x1800343F0 (--_ECPenSession@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180010890 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002BA68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002BA68.c)
 */

void __fastcall CPenSession::~CPenSession(void **this)
{
  *this = &CPenSession::`vftable';
  SH<void *,SH_HANDLE>::Reset(this + 6);
  SH<void *,SH_HANDLE>::Reset(this + 7);
  SH<void *,SH_HANDLE>::Reset(this + 8);
  SH<void *,SH_HANDLE>::Reset(this + 9);
  SH<void *,SH_HANDLE>::Reset(this + 10);
  SH<void *,SH_HANDLE>::Reset(this + 11);
  SH<void *,SH_HANDLE>::Reset(this + 12);
  SH<void *,SH_HANDLE>::Reset(this + 13);
  SH<void *,SH_HANDLE>::Reset(this + 14);
  SH<void *,SH_HANDLE>::Reset(this + 15);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    SH<void *,SH_HANDLE>::Reset(this + 16);
    SH<void *,SH_HANDLE>::Reset(this + 17);
  }
}
