/*
 * XREFs of ??1CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002E2D0
 * Callers:
 *     ??_GCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18003171C (--_GCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::~CBrailleModifyDeviceSetting(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx

  v5 = *((_QWORD *)this + 38);
  if ( v5 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 35), 2 * v5 + 2);
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 7LL;
  *((_WORD *)this + 140) = 0;
  v6 = *((_QWORD *)this + 34);
  if ( v6 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 31), 2 * v6 + 2);
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 7LL;
  *((_WORD *)this + 124) = 0;
  v7 = *((_QWORD *)this + 30);
  if ( v7 )
  {
    *((_QWORD *)this + 30) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    (_QWORD *)this + 4,
    v6,
    a3,
    a4);
}
