/*
 * XREFs of ?GetKeyOpacityValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@_N@Z @ 0x1801388F0
 * Callers:
 *     ?GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139790 (-GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z @ 0x18015B664 (-GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z.c)
 *     ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x18015DEF8 (-GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::GetKeyOpacityValue(
        SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *this,
        struct IInspectable **a2,
        char a3,
        bool *a4)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v6; // rcx
  __int64 v7; // rdx
  int PVStatics; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *v11; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = this;
  v12 = 100;
  if ( (int)SystemSettings::Personalization::GetRegistryKeyBoolValue(
              this,
              (const unsigned __int16 *)a2,
              (const unsigned __int16 *)&v11,
              a4) < 0
    || (_BYTE)v11
    || a3 )
  {
    SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentKeyTransparency(v6, &v12);
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 120LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v7,
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2CB,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    (const char *)(unsigned int)PVStatics);
  return (unsigned int)PVStatics;
}
