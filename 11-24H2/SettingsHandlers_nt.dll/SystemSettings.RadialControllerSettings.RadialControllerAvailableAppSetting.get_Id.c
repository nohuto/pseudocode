/*
 * XREFs of ?get_Id@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HSTRING *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  const WCHAR *v6; // rax
  HRESULT v7; // eax
  __int64 v8; // rdx
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v11; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HSTRING string; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string1; // [rsp+78h] [rbp+38h] BYREF

  string1 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HString::Set(&string1, L"RadialControllerAvailableAppsCollection_", 0x28u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 27);
    string = 0LL;
    v11 = v6;
    v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v11);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = WindowsConcatString(string1, string, a2);
      v5 = v7;
      if ( v7 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
        InputDial::InputDialTraceProvider::Info(
          (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const wchar_t *)"na",
          1561,
          "get_Id: id=%ws",
          StringRawBuffer);
        WindowsDeleteString(string);
        string = 0LL;
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 1559LL;
    }
    else
    {
      v8 = 1558LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v7);
    WindowsDeleteString(string);
    string = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1555LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v4);
  }
LABEL_9:
  WindowsDeleteString(string1);
  return v5;
}
