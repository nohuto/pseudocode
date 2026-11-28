/*
 * XREFs of ?GetSelectedIndex@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@PEAUHSTRING__@@@Z @ 0x18013A66C
 * Callers:
 *     ?GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139790 (-GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x18015DF64 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::GetSelectedIndex(
        SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *this,
        struct IInspectable **a2,
        HSTRING a3)
{
  unsigned int v4; // edi
  _DWORD *v5; // rax
  int PVStatics; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor(
    this,
    a3,
    (unsigned int *)&v10);
  v4 = 0;
  v5 = &unk_1802BF1C0;
  while ( *v5 != (_DWORD)v10 )
  {
    ++v4;
    ++v5;
    if ( v4 >= 0x18 )
    {
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          0xFFFFFFFFLL,
                          a2),
            PVStatics < 0) )
      {
        *a2 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v7 = 548LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
          (const char *)(unsigned int)PVStatics);
        return (unsigned int)PVStatics;
      }
      return 0LL;
    }
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v4,
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics < 0 )
  {
    v7 = 540LL;
    goto LABEL_14;
  }
  return 0LL;
}
