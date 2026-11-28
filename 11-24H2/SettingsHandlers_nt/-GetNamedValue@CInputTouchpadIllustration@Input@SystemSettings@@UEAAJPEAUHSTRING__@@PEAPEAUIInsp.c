/*
 * XREFs of ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180204550
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009816C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1802042C8 (-GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspe.c)
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x180204480 (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 *     ?InitPossibleValues@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJXZ @ 0x18020487C (-InitPossibleValues@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180268060 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadIllustration::GetNamedValue(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int inited; // eax
  unsigned int v7; // esi
  __int64 v9; // rsi
  struct IInspectable **v10; // r8
  int ResourceStringValue; // ebx
  __int64 v12; // rdx
  struct IInspectable **v13; // r8
  struct IInspectable **v14; // r8
  struct IInspectable **v15; // r8
  struct IInspectable **v16; // r8
  struct IInspectable **v17; // r8
  const unsigned __int16 *v18; // r8
  unsigned __int16 *v19; // rbx
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  unsigned int v22; // r9d
  const unsigned __int16 *v23; // r8
  __int64 v24; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v26; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( !*((_BYTE *)this + 720) )
  {
    inited = SystemSettings::Input::CInputTouchpadIllustration::InitPossibleValues(this);
    v7 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
        (const char *)(unsigned int)inited);
      return v7;
    }
  }
  v9 = *((_QWORD *)this + 11);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803817B8, (const unsigned __int16 *)a3) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_Arrow_Left_Automation_Name",
                            a3,
                            v10);
    if ( ResourceStringValue < 0 )
    {
      v12 = 81LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return (unsigned int)ResourceStringValue;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803817E8, (const unsigned __int16 *)v10) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_Arrow_Up_Automation_Name",
                            a3,
                            v13);
    if ( ResourceStringValue < 0 )
    {
      v12 = 85LL;
      goto LABEL_7;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180381C20, (const unsigned __int16 *)v13) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_Arrow_Right_Automation_Name",
                            a3,
                            v14);
    if ( ResourceStringValue < 0 )
    {
      v12 = 89LL;
      goto LABEL_7;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180381C58, (const unsigned __int16 *)v14) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_Arrow_Down_Automation_Name",
                            a3,
                            v15);
    if ( ResourceStringValue < 0 )
    {
      v12 = 93LL;
      goto LABEL_7;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180381B80, (const unsigned __int16 *)v15) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_FourFingerIllustration_Name",
                            a3,
                            v16);
    if ( ResourceStringValue < 0 )
    {
      v12 = 97LL;
      goto LABEL_7;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180381BD0, (const unsigned __int16 *)v16) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_ThreeFingerIllustration_Name",
                            a3,
                            v17);
    if ( ResourceStringValue < 0 )
    {
      v12 = 101LL;
      goto LABEL_7;
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180381B38, (const unsigned __int16 *)v17) )
    {
      v19 = L"Left";
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180381B00, v18) )
    {
      v19 = L"Up";
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180381778, v20) )
    {
      v19 = L"Right";
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180381738, v21) )
        return 0LL;
      v19 = L"Down";
    }
    v22 = *(_DWORD *)(v9 + 40);
    v23 = *(const unsigned __int16 **)(v9 + 24);
    v26 = 0;
    SHRegGetDWORDWithDefault(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
      v23,
      v22,
      &v26);
    if ( v26 == 0xFFFF )
    {
      ResourceStringValue = SystemSettings::Input::CInputTouchpadIllustration::GetCustomGestureString(
                              this,
                              *(const unsigned __int16 **)(v9 + 32),
                              v19,
                              a3);
      if ( ResourceStringValue < 0 )
      {
        v12 = 133LL;
        goto LABEL_7;
      }
    }
    else
    {
      ResourceStringValue = SystemSettings::Input::CInputTouchpadIllustration::GetGestureSetString(v24, v26, v19, a3);
      if ( ResourceStringValue < 0 )
      {
        v12 = 138LL;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
