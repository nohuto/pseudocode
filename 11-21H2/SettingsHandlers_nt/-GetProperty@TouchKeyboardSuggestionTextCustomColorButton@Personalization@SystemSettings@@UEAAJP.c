/*
 * XREFs of ?GetProperty@TouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180138FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B60 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x18015DF64 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardSuggestionTextCustomColorButton::GetProperty(
        SystemSettings::Personalization::TouchKeyboardSuggestionTextCustomColorButton *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v7; // rax
  const WCHAR *v8; // rax
  char v9; // di
  __int64 v10; // rdx
  int PVStatics; // ebx
  __int64 v12; // rdx
  const WCHAR *v13; // rax
  HSTRING *v14; // r8
  int ResourceStringById; // eax
  int v16; // edi
  HSTRING v17; // rbx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v21; // rcx
  HSTRING v22; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"SelectedColor", -1, 0) == 2
    || (v7 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v7, -1, L"InitialColor", -1, 0) == 2) )
  {
    WindowsCreateString(L"KeyLabelColor", 0xDu, &v22);
    SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor(
      v21,
      v22,
      (unsigned int *)&string);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        (unsigned int)string,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v12 = 967LL;
      goto LABEL_27;
    }
    return 0LL;
  }
  v8 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v8, -1, L"ShowAdvancedColorOptions", -1, 0) != 2 )
  {
    v13 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v13, -1, L"ColorDialogTitle", -1, 0) == 2 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_CustomTheme_ColorDialog_SuggestionText",
                             &string,
                             v14);
      v16 = ResourceStringById;
      v17 = string;
      if ( ResourceStringById < 0 )
      {
        v18 = (unsigned int)ResourceStringById;
        v19 = 976LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
          (const char *)v18);
        WindowsDeleteString(v17);
        return (unsigned int)v16;
      }
      v16 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( v16 < 0
        || (v16 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                    SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                    v17,
                    a3),
            v16 < 0) )
      {
        *a3 = 0LL;
      }
      if ( v16 < 0 )
      {
        v18 = (unsigned int)v16;
        v19 = 977LL;
        goto LABEL_17;
      }
      WindowsDeleteString(v17);
    }
    else
    {
      PVStatics = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                    (__int64)this,
                    a2,
                    a3);
      if ( PVStatics < 0 )
      {
        v12 = 981LL;
        goto LABEL_27;
      }
    }
    return 0LL;
  }
  v9 = *((_BYTE *)this + 248);
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (LOBYTE(v10) = v9,
        PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v10,
                      a3),
        PVStatics < 0) )
  {
    *a3 = 0LL;
  }
  if ( PVStatics >= 0 )
    return 0LL;
  v12 = 971LL;
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    (const char *)(unsigned int)PVStatics);
  return (unsigned int)PVStatics;
}
