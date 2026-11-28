/*
 * XREFs of ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801769E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801766AC (-GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspe.c)
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x180176900 (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x1801E4ADC (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadIllustration::GetNamedValue(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        HSTRING string,
        struct IInspectable **a3)
{
  SystemSettings::DataModel **v6; // r12
  unsigned int v7; // r15d
  char *v8; // rdi
  int ResourceStringById; // eax
  unsigned int v10; // r14d
  __int64 v11; // r14
  const WCHAR *StringRawBuffer; // rax
  struct IInspectable **v13; // r8
  int ResourceStringValue; // ebx
  __int64 v15; // rdx
  const WCHAR *v17; // rax
  struct IInspectable **v18; // r8
  const WCHAR *v19; // rax
  struct IInspectable **v20; // r8
  const WCHAR *v21; // rax
  struct IInspectable **v22; // r8
  const WCHAR *v23; // rax
  struct IInspectable **v24; // r8
  const WCHAR *v25; // rax
  struct IInspectable **v26; // r8
  const WCHAR *v27; // rax
  wchar_t *v28; // rdi
  const WCHAR *v29; // rax
  const WCHAR *v30; // rax
  const WCHAR *v31; // rax
  __int64 v32; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v34; // [rsp+60h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( *((_BYTE *)this + 720) )
  {
LABEL_8:
    v11 = *((_QWORD *)this + 11);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"LeftArrowAutomationName", -1, 0) == 2 )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_Arrow_Left_Automation_Name",
                              (const unsigned __int16 *)a3,
                              v13);
      if ( ResourceStringValue < 0 )
      {
        v15 = 81LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
          (const char *)(unsigned int)ResourceStringValue);
        return (unsigned int)ResourceStringValue;
      }
    }
    else
    {
      v17 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v17, -1, L"UpArrowAutomationName", -1, 0) == 2 )
      {
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_Arrow_Up_Automation_Name",
                                (const unsigned __int16 *)a3,
                                v18);
        if ( ResourceStringValue < 0 )
        {
          v15 = 85LL;
          goto LABEL_11;
        }
      }
      else
      {
        v19 = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v19, -1, L"RightArrowAutomationName", -1, 0) == 2 )
        {
          ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                  (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_Arrow_Right_Automation_Name",
                                  (const unsigned __int16 *)a3,
                                  v20);
          if ( ResourceStringValue < 0 )
          {
            v15 = 89LL;
            goto LABEL_11;
          }
        }
        else
        {
          v21 = WindowsGetStringRawBuffer(string, 0LL);
          if ( CompareStringOrdinal(v21, -1, L"DownArrowAutomationName", -1, 0) == 2 )
          {
            ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                    (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_Arrow_Down_Automation_Name",
                                    (const unsigned __int16 *)a3,
                                    v22);
            if ( ResourceStringValue < 0 )
            {
              v15 = 93LL;
              goto LABEL_11;
            }
          }
          else
          {
            v23 = WindowsGetStringRawBuffer(string, 0LL);
            if ( CompareStringOrdinal(v23, -1, L"FourFingerIllustrationAutomationName", -1, 0) == 2 )
            {
              ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                      (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_FourFingerIllustration_Name",
                                      (const unsigned __int16 *)a3,
                                      v24);
              if ( ResourceStringValue < 0 )
              {
                v15 = 97LL;
                goto LABEL_11;
              }
            }
            else
            {
              v25 = WindowsGetStringRawBuffer(string, 0LL);
              if ( CompareStringOrdinal(v25, -1, L"ThreeFingerIllustrationAutomationName", -1, 0) == 2 )
              {
                ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                        (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_ThreeFingerIllustration_Name",
                                        (const unsigned __int16 *)a3,
                                        v26);
                if ( ResourceStringValue < 0 )
                {
                  v15 = 101LL;
                  goto LABEL_11;
                }
              }
              else
              {
                v27 = WindowsGetStringRawBuffer(string, 0LL);
                if ( CompareStringOrdinal(v27, -1, L"LeftGestureDescription", -1, 0) == 2 )
                {
                  v28 = (wchar_t *)L"Left";
                }
                else
                {
                  v29 = WindowsGetStringRawBuffer(string, 0LL);
                  if ( CompareStringOrdinal(v29, -1, L"UpGestureDescription", -1, 0) == 2 )
                  {
                    v28 = L"Up";
                  }
                  else
                  {
                    v30 = WindowsGetStringRawBuffer(string, 0LL);
                    if ( CompareStringOrdinal(v30, -1, L"RightGestureDescription", -1, 0) == 2 )
                    {
                      v28 = L"Right";
                    }
                    else
                    {
                      v31 = WindowsGetStringRawBuffer(string, 0LL);
                      if ( CompareStringOrdinal(v31, -1, L"DownGestureDescription", -1, 0) != 2 )
                        return 0LL;
                      v28 = L"Down";
                    }
                  }
                }
                SHRegGetDWORDWithDefault(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                  *(const unsigned __int16 **)(v11 + 24),
                  *(_DWORD *)(v11 + 40),
                  &v34);
                if ( v34 == 0xFFFF )
                {
                  ResourceStringValue = SystemSettings::Input::CInputTouchpadIllustration::GetCustomGestureString(
                                          this,
                                          *(char **)(v11 + 32),
                                          (char *)v28,
                                          a3);
                  if ( ResourceStringValue < 0 )
                  {
                    v15 = 133LL;
                    goto LABEL_11;
                  }
                }
                else
                {
                  ResourceStringValue = SystemSettings::Input::CInputTouchpadIllustration::GetGestureSetString(
                                          v32,
                                          v34,
                                          (char *)v28,
                                          a3);
                  if ( ResourceStringValue < 0 )
                  {
                    v15 = 138LL;
                    goto LABEL_11;
                  }
                }
              }
            }
          }
        }
      }
    }
    return 0LL;
  }
  *((_BYTE *)this + 720) = 0;
  v6 = (SystemSettings::DataModel **)&off_18027CD80;
  v7 = 0;
  v8 = (char *)this + 240;
  while ( 1 )
  {
    if ( *(_QWORD *)v8 )
    {
      CoTaskMemFree(*(LPVOID *)v8);
      *(_QWORD *)v8 = 0LL;
    }
    *((_QWORD *)v8 + 1) = -1LL;
    *((_QWORD *)v8 + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *v6,
                           (unsigned __int16 **)v8,
                           (unsigned __int16 **)a3);
    v10 = ResourceStringById;
    if ( ResourceStringById < 0 )
      break;
    ++v7;
    v8 += 24;
    v6 += 2;
    if ( v7 >= 0x14 )
    {
      *((_BYTE *)this + 720) = 1;
      goto LABEL_8;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
    (const char *)(unsigned int)ResourceStringById);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
    (const char *)v10);
  return v10;
}
