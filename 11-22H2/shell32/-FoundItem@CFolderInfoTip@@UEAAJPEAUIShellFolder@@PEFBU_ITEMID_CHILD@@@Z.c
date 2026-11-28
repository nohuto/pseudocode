/*
 * XREFs of ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804AD410
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DA53C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18025DEBC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetUInt64Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEA_K@Z @ 0x18025EC40 (-GetUInt64Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEA_K@Z.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x1804ADBD0 (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ @ 0x1804AE0E4 (-_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderInfoTip::FoundItem(
        CFolderInfoTip *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  unsigned int v6; // r9d
  const struct _tagpropertykey *v7; // r8
  unsigned int v9; // [rsp+30h] [rbp-20h] BYREF
  struct IShellFolder2 *v10; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  ++*((_DWORD *)this + 13);
  if ( *((_DWORD *)this + 15) == 1 )
  {
    pv = 0LL;
    v9 = 0;
    _GetAttributesFromFolderAndIDList(a2, a3, (struct IBindCtx *)a3, 0x80000, &v9);
    if ( v9 != 0x80000 )
    {
      if ( pv )
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(pv);
      pv = 0LL;
      if ( (int)DisplayNameOfAsString(a2, (const ITEMIDLIST *)a3, 1u, (unsigned __int16 **)&pv) >= 0 )
        CFolderInfoTip::_BufferInsert(
          (CFolderInfoTip *)((char *)this - 24),
          (unsigned __int16 *)this + 33,
          (unsigned int *)this + 47,
          v6,
          (LPCWSTR)pv,
          *((_DWORD *)this + 13));
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  }
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder2 **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v10) >= 0 )
  {
    if ( (int)GetUInt64Property(v10, a3, v7, (unsigned __int64 *)&pv) >= 0 )
      *((_QWORD *)this + 5) += pv;
    ((void (__fastcall *)(struct IShellFolder2 *))v10->lpVtbl->Release)(v10);
  }
  return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 24));
}
