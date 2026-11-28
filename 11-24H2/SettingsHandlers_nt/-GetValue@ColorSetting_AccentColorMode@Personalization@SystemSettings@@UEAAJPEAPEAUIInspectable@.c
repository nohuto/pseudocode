/*
 * XREFs of ?GetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801736E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180030FA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x1801E137C (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_AccentColorMode::GetValue(
        SystemSettings::Personalization::ColorSetting_AccentColorMode *this,
        struct IInspectable **a2)
{
  int RegBoolean; // eax
  unsigned int v4; // ebx
  HSTRING v5; // rcx
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  LOBYTE(string) = 0;
  RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                 (HKEY)this,
                 L"Control Panel\\Desktop",
                 L"AutoColorization",
                 (unsigned __int8 *)&string);
  v4 = RegBoolean;
  if ( RegBoolean >= 0 )
  {
    WindowsDeleteString(0LL);
    if ( (_BYTE)string )
    {
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_AccentColorMode_Automatic",
                             &string,
                             v6);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v8 = 210LL;
        goto LABEL_8;
      }
    }
    else
    {
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_AccentColorMode_Manual",
                             &string,
                             v6);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v8 = 214LL;
        goto LABEL_8;
      }
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
    v4 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v4 = 0;
      goto LABEL_12;
    }
    v8 = 217LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_12:
    v5 = string;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCE,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)RegBoolean);
  v5 = 0LL;
LABEL_13:
  WindowsDeleteString(v5);
  return v4;
}
