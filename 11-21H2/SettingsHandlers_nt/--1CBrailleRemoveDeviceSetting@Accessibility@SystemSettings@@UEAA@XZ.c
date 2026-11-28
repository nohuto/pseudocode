/*
 * XREFs of ??1CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002E4D8
 * Callers:
 *     ??_GCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800317D0 (--_GCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::~CBrailleRemoveDeviceSetting(
        SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx

  v5 = *((_QWORD *)this + 34);
  if ( v5 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 31), 2 * v5 + 2);
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 7LL;
  *((_WORD *)this + 124) = 0;
  v6 = *((_QWORD *)this + 30);
  if ( v6 )
  {
    *((_QWORD *)this + 30) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    (_QWORD *)this + 4,
    v5,
    a3,
    a4);
}
