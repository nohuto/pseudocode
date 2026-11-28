/*
 * XREFs of ??1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ @ 0x180130380
 * Callers:
 *     ??_GThemePreviewItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801306E0 (--_GThemePreviewItem@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::ThemePreviewItem::~ThemePreviewItem(
        SystemSettings::Personalization::ThemePreviewItem *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx

  v5 = (void *)*((_QWORD *)this + 34);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 34) = 0LL;
  }
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v6 = (void *)*((_QWORD *)this + 31);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 31) = 0LL;
  }
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  v7 = (void *)*((_QWORD *)this + 28);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 28) = 0LL;
  }
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  v8 = *((_QWORD *)this + 26);
  if ( v8 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    a2,
    a3,
    a4);
}
