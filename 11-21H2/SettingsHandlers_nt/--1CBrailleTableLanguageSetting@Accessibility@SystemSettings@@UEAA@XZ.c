/*
 * XREFs of ??1CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002E780
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleOutputTableTypeSetting__::_1_::dtor$3 @ 0x18023666D (_Microsoft--WRL--Details--Make_SystemSettings--Accessibility--CBrailleOutputTableTypeSetting__--.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting__::_1_::dtor$3 @ 0x1802367BA (_Microsoft--WRL--Details--Make_SystemSettings--Accessibility--CBrailleTableLanguageOutputSetting.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::~CBrailleTableLanguageSetting(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx

  v4 = (_QWORD *)((char *)this + 32);
  v5 = *((_QWORD *)this + 28);
  if ( v5 )
  {
    v4[24] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    v4,
    a2,
    a3,
    a4);
}
