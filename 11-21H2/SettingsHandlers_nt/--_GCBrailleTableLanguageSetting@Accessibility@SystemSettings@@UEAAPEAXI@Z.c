/*
 * XREFs of ??_GCBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800318C0
 * Callers:
 *     ??_ECBrailleTableLanguageSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180030F60 (--_ECBrailleTableLanguageSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180020384 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Accessibility::CBrailleTableLanguageSetting *__fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // si
  __int64 v6; // rcx

  v4 = a2;
  v6 = *((_QWORD *)this + 28);
  if ( v6 )
  {
    *((_QWORD *)this + 28) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    (_QWORD *)this + 4,
    a2,
    a3,
    a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
