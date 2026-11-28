/*
 * XREFs of _lambda_abfbc1e647b513f0e1e51710bd9f6f2b_::operator() @ 0x180123DA4
 * Callers:
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x180039BDC (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E2064 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_abfbc1e647b513f0e1e51710bd9f6f2b_::operator()(__int64 a1)
{
  HTHEME v2; // rax
  _DWORD *v3; // r8
  HRESULT v4; // eax
  int v5; // ecx
  HRESULT ThemeColor; // eax
  void *v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ExplorerNavPane");
  v8 = v2;
  v3 = *(_DWORD **)(a1 + 8);
  if ( *v3 == 1 )
  {
    if ( v2 )
    {
      ThemeColor = GetThemeColor(v2, 0, 0, 3803, *(COLORREF **)(a1 + 16));
      if ( ThemeColor >= 0 )
        goto LABEL_13;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x21B,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)ThemeColor);
    }
    v5 = 8;
    goto LABEL_12;
  }
  if ( *v3 == 2 )
  {
    if ( v2 )
    {
      v4 = GetThemeColor(v2, 0, 0, 3802, *(COLORREF **)(a1 + 16));
      if ( v4 >= 0 )
        goto LABEL_13;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x221,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v4);
    }
    v5 = 5;
LABEL_12:
    **(_DWORD **)(a1 + 16) = GetSysColor(v5);
    goto LABEL_13;
  }
  **(_BYTE **)(a1 + 24) = 0;
LABEL_13:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v8);
  return 0LL;
}
