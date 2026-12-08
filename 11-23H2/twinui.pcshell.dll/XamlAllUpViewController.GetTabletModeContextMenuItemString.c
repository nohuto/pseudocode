/*
 * XREFs of ?GetTabletModeContextMenuItemString@XamlAllUpViewController@@AE$AAAXPEAUIApplicationView@@IPEAPE$AAVString@Platform@@@Z
 * Callers:
 *     ?GetContextMenu@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAVSwitchItemContextMenuArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@4567@@Z
 * Callees:
 *     ??0String@Platform@@QE$AAA@PEAUHSTRING__@@@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DuplicateString@Details@Platform@@YAXPEAUHSTRING__@@PEAPEAU3@@Z
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     WindowsDeleteString_0
 */

// Hidden C++ exception states: #wind=5
void __fastcall XamlAllUpViewController::GetTabletModeContextMenuItemString(
        __int64 a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        unsigned int a3,
        HSTRING *a4)
{
  int v7; // r14d
  unsigned __int16 **v8; // r8
  int ViewTitle; // eax
  LPCWSTR v10; // rbx
  WCHAR *v11; // rax
  int v12; // edi
  int v13; // eax
  HSTRING v14; // rcx
  HSTRING *v15; // r8
  HSTRING v16; // rbx
  HSTRING *v17; // r8
  HSTRING v18; // rcx
  LPCWSTR lpsz; // [rsp+20h] [rbp-49h] BYREF
  __int64 v20; // [rsp+28h] [rbp-41h]
  __int64 v21; // [rsp+30h] [rbp-39h]
  HSTRING__ v22[2]; // [rsp+38h] [rbp-31h] BYREF
  PCNZWCH sourceString; // [rsp+40h] [rbp-29h] BYREF
  UINT32 length[2]; // [rsp+48h] [rbp-21h]
  __int64 v25; // [rsp+50h] [rbp-19h]
  HSTRING string[2]; // [rsp+58h] [rbp-11h] BYREF
  WCHAR Buffer[12]; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  LoadStringW((HINSTANCE)&_ImageBase, 0x5E7u, Buffer, 10);
  v7 = wcstol(Buffer, 0LL, 10);
  if ( !v7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      493LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlallupviewcontroller.cpp",
      (const char *)0x8000FFFFLL,
      (int)lpsz);
  }
  lpsz = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::_Free((__int64)&lpsz);
  v20 = -1LL;
  v21 = -1LL;
  ViewTitle = ApplicationViewHelpers::GetViewTitle(a2, (unsigned __int16 **)&lpsz, v8);
  if ( ViewTitle < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      497LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlallupviewcontroller.cpp",
      (const char *)(unsigned int)ViewTitle,
      (int)lpsz);
  }
  v10 = lpsz;
  v11 = (WCHAR *)lpsz;
  v12 = 0;
  if ( *lpsz )
  {
    while ( 1 )
    {
      v11 = CharNextW(v11);
      if ( ++v12 == v7 )
      {
        if ( *v11 )
        {
          break;
        }
      }
      if ( !*v11 )
      {
        goto LABEL_11;
      }
    }
    *(_DWORD *)v11 = 8230;
  }
LABEL_11:
  sourceString = 0LL;
  *(_QWORD *)length = 0LL;
  v25 = 0LL;
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::InitializeResFormat(
          (__int64)&sourceString,
          (HINSTANCE)&_ImageBase,
          a3,
          v10,
          v10,
          -1LL,
          -1LL);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      521LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlallupviewcontroller.cpp",
      (const char *)(unsigned int)v13,
      (int)lpsz);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
  WindowsCreateString(sourceString, length[0], string);
  *(_QWORD *)&v22[0].unused = 0LL;
  v16 = Platform::String::String(v14, (Platform::Details *)string[0], v15);
  string[1] = v16;
  v18 = *a4;
  if ( *a4 != v16 )
  {
    if ( v18 )
    {
      WindowsDeleteString_0(v18);
    }
    *a4 = 0LL;
    if ( v16 )
    {
      Platform::Details::DuplicateString((Platform::Details *)v16, (HSTRING *)v22, v17);
      *a4 = *(HSTRING *)&v22[0].unused;
    }
  }
  WindowsDeleteString_0(v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::_Free((__int64)&sourceString);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::_Free((__int64)&lpsz);
}
