/*
 * XREFs of ??1PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A0CF8
 * Callers:
 *     ??_GPCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A0E40 (--_GPCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::~PCSystemShieldProviderItem(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx

  v5 = (void *)*((_QWORD *)this + 36);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 36) = 0LL;
  }
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  v6 = (void *)*((_QWORD *)this + 33);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 33) = 0LL;
  }
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  v7 = (void *)*((_QWORD *)this + 30);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 30) = 0LL;
  }
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  v8 = (void *)*((_QWORD *)this + 27);
  if ( v8 )
  {
    CoTaskMemFree(v8);
    *((_QWORD *)this + 27) = 0LL;
  }
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  v9 = *((_QWORD *)this + 26);
  if ( v9 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    a2,
    a3,
    a4);
}
