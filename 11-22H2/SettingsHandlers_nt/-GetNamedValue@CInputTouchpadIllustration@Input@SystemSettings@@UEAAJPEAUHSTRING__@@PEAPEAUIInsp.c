/*
 * XREFs of ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A6020
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055A20 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801A5DAC (-GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspe.c)
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x1801A5F4C (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 *     ?InitPossibleValues@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJXZ @ 0x1801A634C (-InitPossibleValues@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18021521C (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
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
  __int64 v22; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v24; // [rsp+40h] [rbp+8h] BYREF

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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180309658, (const unsigned __int16 *)a3) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Input_Input_Touchpad_Arrow_Left_Automation_Name",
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
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180309628, (const unsigned __int16 *)v10) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Input_Input_Touchpad_Arrow_Up_Automation_Name",
                            a3,
                            v13);
    if ( ResourceStringValue < 0 )
    {
      v12 = 85LL;
      goto LABEL_7;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803095F0, (const unsigned __int16 *)v13) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Input_Input_Touchpad_Arrow_Right_Automation_Name",
                            a3,
                            v14);
    if ( ResourceStringValue < 0 )
    {
      v12 = 89LL;
      goto LABEL_7;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803095C0, (const unsigned __int16 *)v14) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Input_Input_Touchpad_Arrow_Down_Automation_Name",
                            a3,
                            v15);
    if ( ResourceStringValue < 0 )
    {
      v12 = 93LL;
      goto LABEL_7;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180309570, (const unsigned __int16 *)v15) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Input_Input_Touchpad_FourFingerIllustration_Name",
                            a3,
                            v16);
    if ( ResourceStringValue < 0 )
    {
      v12 = 97LL;
      goto LABEL_7;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180309520, (const unsigned __int16 *)v16) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Input_Input_Touchpad_ThreeFingerIllustration_Name",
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
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803094F0, (const unsigned __int16 *)v17) )
    {
      v19 = L"Left";
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180309AE8, v18) )
    {
      v19 = L"Up";
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180309AB0, v20) )
    {
      v19 = L"Right";
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180309A70, v21) )
        return 0LL;
      v19 = L"Down";
    }
    SHRegGetDWORDWithDefault(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
      *(const unsigned __int16 **)(v9 + 24),
      *(_DWORD *)(v9 + 40),
      &v24);
    if ( v24 == 0xFFFF )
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
      ResourceStringValue = SystemSettings::Input::CInputTouchpadIllustration::GetGestureSetString(v22, v24, v19, a3);
      if ( ResourceStringValue < 0 )
      {
        v12 = 138LL;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
