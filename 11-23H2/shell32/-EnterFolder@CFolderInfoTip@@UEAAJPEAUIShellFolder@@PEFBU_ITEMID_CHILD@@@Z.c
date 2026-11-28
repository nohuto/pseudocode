/*
 * XREFs of ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804ACA10
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1800269CC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18025DE4C (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804ACF8C (-IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x1804AD2E0 (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ @ 0x1804AD7F4 (-_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderInfoTip::EnterFolder(
        CFolderInfoTip *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  struct IBindCtx *v6; // r8
  unsigned int v8; // r9d
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  if ( CFolderInfoTip::IsPartialPlaceholder(this, a2, a3) )
  {
    *((_BYTE *)this + 64) = 1;
    return 1LL;
  }
  else
  {
    if ( *((_DWORD *)this + 15) == 1 )
    {
      ++*((_DWORD *)this + 12);
      pv = 0LL;
      v9 = 0;
      _GetAttributesFromFolderAndIDList(a2, a3, v6, 0x80000, &v9);
      if ( v9 != 0x80000 )
      {
        if ( pv )
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(pv);
        pv = 0LL;
        if ( (int)DisplayNameOfAsString(a2, (const ITEMIDLIST *)a3, 1u, (unsigned __int16 **)&pv) >= 0 )
          CFolderInfoTip::_BufferInsert(
            (CFolderInfoTip *)((char *)this - 24),
            (unsigned __int16 *)this + 96,
            (unsigned int *)this + 78,
            v8,
            (LPCWSTR)pv,
            *((_DWORD *)this + 12));
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    }
    ++*((_DWORD *)this + 15);
    return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 24));
  }
}
