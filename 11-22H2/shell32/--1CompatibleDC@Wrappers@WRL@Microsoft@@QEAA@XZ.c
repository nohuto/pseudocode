/*
 * XREFs of ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1806AC91C
 * Callers:
 *     s_OnDrawItemHelper @ 0x18016518C (s_OnDrawItemHelper.c)
 *     _s_OnDrawItemHelper_::_1_::dtor$0 @ 0x180165CC2 (_s_OnDrawItemHelper_--_1_--dtor$0.c)
 *     s_DrawThemeTextPPIAware @ 0x1806AD4D4 (s_DrawThemeTextPPIAware.c)
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$0 @ 0x1806ADA59 (_s_DrawThemeTextPPIAware_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1806ACFA0 (-InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 */

void __fastcall Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(Microsoft::WRL::Wrappers::CompatibleDC *this)
{
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
  Microsoft::WRL::Wrappers::CompatibleDC::InternalClose(this);
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::`vftable';
}
