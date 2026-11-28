/*
 * XREFs of ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z @ 0x1801B3206
 * Callers:
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x180370A80 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x18037E82C (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x180384DFC (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetFileSystemFolderPath(CDefView *this, unsigned __int16 **a2, bool *a3)
{
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // ebx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v10 = 0LL;
  v5 = (__int64 *)*((_QWORD *)this + 99);
  v6 = *v5;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, unsigned __int16 **))(v6 + 40))(v5, 2147844096LL, &v10);
  if ( v7 >= 0 )
  {
    v9 = v10;
    if ( v10 )
    {
      if ( *v10 )
      {
        *a3 = 1;
        v10 = 0LL;
        *a2 = v9;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v10);
    return 0LL;
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v10);
    return (unsigned int)v7;
  }
}
