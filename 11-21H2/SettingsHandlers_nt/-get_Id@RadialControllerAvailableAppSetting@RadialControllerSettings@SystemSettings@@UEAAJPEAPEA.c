/*
 * XREFs of ?get_Id@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B02C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1801A9924 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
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
  HSTRING string2; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF

  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = WindowsCreateString(L"RadialControllerAvailableAppsCollection_", 0x28u, &string);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 27);
    string2 = 0LL;
    v11 = v6;
    v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string2, &v11);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = WindowsConcatString(string, string2, a2);
      v5 = v7;
      if ( v7 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
        InputDial::InputDialTraceProvider::Info(
          "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          "na",
          0x324u,
          "get_Id: id=%ws",
          StringRawBuffer);
        WindowsDeleteString(string2);
        string2 = 0LL;
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 802LL;
    }
    else
    {
      v8 = 801LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v7);
    WindowsDeleteString(string2);
    string2 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v4);
  }
LABEL_9:
  WindowsDeleteString(string);
  return v5;
}
