/*
 * XREFs of _lambda_7b07d5d539588b97197886d2b02b917a_::operator() @ 0x18011E860
 * Callers:
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x1800AD4F8 (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E9ED0 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_7b07d5d539588b97197886d2b02b917a_::operator()(__int64 a1)
{
  HTHEME v2; // rax
  _DWORD *v3; // r8
  COLORREF *pColor; // rbx
  HRESULT v5; // eax
  int v6; // ecx
  HRESULT ThemeColor; // eax
  void *v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ExplorerNavPane");
  v9 = v2;
  v3 = *(_DWORD **)(a1 + 8);
  if ( *v3 == 1 )
  {
    pColor = *(COLORREF **)(a1 + 16);
    if ( v2 )
    {
      ThemeColor = GetThemeColor(v2, 0, 0, 3803, pColor);
      if ( ThemeColor >= 0 )
        goto LABEL_13;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x20F,
        (int)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)ThemeColor);
    }
    v6 = 8;
    goto LABEL_12;
  }
  if ( *v3 == 2 )
  {
    pColor = *(COLORREF **)(a1 + 16);
    if ( v2 )
    {
      v5 = GetThemeColor(v2, 0, 0, 3802, pColor);
      if ( v5 >= 0 )
        goto LABEL_13;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x215,
        (int)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v5);
    }
    v6 = 5;
LABEL_12:
    *pColor = GetSysColor(v6);
    goto LABEL_13;
  }
  **(_BYTE **)(a1 + 24) = 0;
LABEL_13:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v9);
  return 0LL;
}
