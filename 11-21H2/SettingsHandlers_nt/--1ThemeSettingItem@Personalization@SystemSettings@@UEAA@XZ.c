/*
 * XREFs of ??1ThemeSettingItem@Personalization@SystemSettings@@UEAA@XZ @ 0x18014EAF0
 * Callers:
 *     ??_GThemeSettingItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014EE00 (--_GThemeSettingItem@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::ThemeSettingItem::~ThemeSettingItem(
        SystemSettings::Personalization::ThemeSettingItem *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx

  v5 = (void *)*((_QWORD *)this + 32);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 32) = 0LL;
  }
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  v6 = (void *)*((_QWORD *)this + 29);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  v7 = (void *)*((_QWORD *)this + 26);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 26) = 0LL;
  }
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  v8 = *((_QWORD *)this + 24);
  if ( v8 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    a2,
    a3,
    a4);
}
