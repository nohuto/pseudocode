/*
 * XREFs of ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x18051F17C
 * Callers:
 *     ?OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18051EF80 (-OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x18051F2D0 (-SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ @ 0x1800FD84C (--B-$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1801CF006 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18051F4B4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_co.c)
 */

void __fastcall CCIDGroupControl::SetLabelColor(CCIDGroupControl *this)
{
  HTHEME v2; // rax
  HRESULT ThemeColor; // eax
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  int v6; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_QWORD *)this + 27) && (int)CCIDGroupControl::SetLabelId((LPVOID *)this, L"Label") < 0 )
    return;
  if ( !wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool((_QWORD *)this + 30) )
  {
    v2 = OpenThemeData(0LL, L"ItemsView");
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (char *)this + 240,
      v2);
  }
  if ( wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool((_QWORD *)this + 30) )
  {
    ThemeColor = GetThemeColor(*((HTHEME *)this + 30), 0, 0, 3803, &pColor);
    if ( ThemeColor >= 0 )
      goto LABEL_9;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16D,
      (int)"shell\\shell32\\appcontrolhost.cpp",
      (const char *)(unsigned int)ThemeColor);
  }
  pColor = GetSysColor(8);
LABEL_9:
  v4 = StrToID(*((_QWORD *)this + 27));
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    v6 = DirectUI::Element::SetForegroundColor(Descendent, pColor);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x175,
        (int)"shell\\shell32\\appcontrolhost.cpp",
        (const char *)(unsigned int)v6);
  }
}
