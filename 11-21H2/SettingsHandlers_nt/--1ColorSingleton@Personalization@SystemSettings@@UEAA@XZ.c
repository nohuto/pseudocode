/*
 * XREFs of ??1ColorSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801498F8
 * Callers:
 *     ??_EColorSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180149AC0 (--_EColorSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__ @ 0x18024DE50 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_ColorSingleton__.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::ColorSingleton::~ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 23);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 21);
  if ( v3 )
  {
    *((_QWORD *)this + 21) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this);
}
