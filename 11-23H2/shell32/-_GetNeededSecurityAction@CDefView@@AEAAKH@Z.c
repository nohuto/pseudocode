/*
 * XREFs of ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x18037E00C
 * Callers:
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x180384680 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z @ 0x1801B3676 (-_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x180379D24 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x18038379C (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetNeededSecurityAction(CDefView *this, int a2)
{
  unsigned int v4; // ebx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  bool v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  void *v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  v9 = 0LL;
  if ( (int)CDefView::_GetFileSystemFolderPath(this, (unsigned __int16 **)&v9, &v7) >= 0 && v7 )
  {
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 77);
    if ( !v5 || (**v5)(v5, &IID_IIsWebBrowserSB, &v8) < 0 )
      goto LABEL_16;
    if ( !a2
      || (CDefView::_AttributesFromSelection(this, 0x20000000u) & 0x20000000) == 0
      || (unsigned int)CDefView::_SelectionHasFolderJunction(this) )
    {
      v4 = 6148;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !v4 )
    {
LABEL_16:
      if ( a2 && (unsigned int)CDefView::_SelectionHasFolderJunction(this) )
        v4 = 6150;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v9);
  return v4;
}
