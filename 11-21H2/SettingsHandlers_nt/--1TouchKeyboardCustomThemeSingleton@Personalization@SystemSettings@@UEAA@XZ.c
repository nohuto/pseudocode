/*
 * XREFs of ??1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18015DA70
 * Callers:
 *     ??_GTouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015DC30 (--_GTouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_TouchKeyboardCustomThemeSingleton__ @ 0x18024DFD0 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_TouchKeyboardCustomThemeSingl.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::~TouchKeyboardCustomThemeSingleton(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`vftable';
  v2 = *((_QWORD *)this + 41);
  if ( v2 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 38), 2 * v2 + 2);
  *((_QWORD *)this + 40) = 0LL;
  *((_WORD *)this + 152) = 0;
  *((_QWORD *)this + 41) = 7LL;
  v3 = *((_QWORD *)this + 37);
  if ( v3 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 34), 2 * v3 + 2);
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 7LL;
  *((_WORD *)this + 136) = 0;
  v4 = *((_QWORD *)this + 33);
  if ( v4 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 30), 2 * v4 + 2);
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 7LL;
  *((_WORD *)this + 120) = 0;
  v5 = *((_QWORD *)this + 29);
  if ( v5 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 26), 2 * v5 + 2);
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 7LL;
  *((_WORD *)this + 104) = 0;
  v6 = *((_QWORD *)this + 25);
  if ( v6 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 22), 2 * v6 + 2);
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 7LL;
  *((_WORD *)this + 88) = 0;
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 21);
  if ( v7 )
    (**v7)(v7, 1LL);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this);
}
