/*
 * XREFs of _lambda_84feee8d819ab00aeff6425f859de502_::operator() @ 0x18048D154
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_84feee8d819ab00aeff6425f859de502__&_::Run @ 0x18048D8E0 (wil--details--functor_wrapper_void__lambda_84feee8d819ab00aeff6425f859de502__-_--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18048DDE4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_co.c)
 */

void __fastcall lambda_84feee8d819ab00aeff6425f859de502_::operator()(void ***a1)
{
  void **v1; // rbx
  void **v2; // rdi
  void *v3; // rcx
  HTHEME v4; // rax
  HRESULT ThemeColor; // eax
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *a1;
  if ( !(*a1)[27] )
    return;
  v2 = v1 + 30;
  v3 = v1[30];
  if ( v3
    || (v4 = OpenThemeData(0LL, L"ItemsView"),
        wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
          v1 + 30,
          v4),
        (v3 = *v2) != 0LL) )
  {
    ThemeColor = GetThemeColor(v3, 0, 0, 3803, &pColor);
    if ( ThemeColor >= 0 )
      goto LABEL_7;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16A,
      (int)"shell\\shell32\\appcontrolhost.cpp",
      (const char *)(unsigned int)ThemeColor);
  }
  pColor = GetSysColor(8);
LABEL_7:
  v6 = StrToID(v1[27]);
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v1, v6);
  if ( Descendent )
  {
    v8 = DirectUI::Element::SetForegroundColor(Descendent, pColor);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x172,
        (int)"shell\\shell32\\appcontrolhost.cpp",
        (const char *)(unsigned int)v8);
  }
}
