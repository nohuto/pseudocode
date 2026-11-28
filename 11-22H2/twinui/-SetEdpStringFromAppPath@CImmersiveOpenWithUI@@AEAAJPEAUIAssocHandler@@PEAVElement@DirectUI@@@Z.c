/*
 * XREFs of ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18010CB3C
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x18010CC7E (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x180280430 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1?EdpFreeContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18026E64C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1-EdpFreeCo.c)
 *     ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z @ 0x180280578 (-SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::SetEdpStringFromAppPath(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        struct DirectUI::Element *a3)
{
  struct IAssocHandlerVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetName)(IAssocHandler *, LPWSTR *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  int ContextForBinaryPath; // eax
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct EDP_CONTEXT *v17; // [rsp+60h] [rbp+20h] BYREF

  if ( (*((_DWORD *)this + 139) & 0x800) == 0 )
    return 0LL;
  lpVtbl = a2->lpVtbl;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  GetName = lpVtbl->GetName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v9 = ((__int64 (__fastcall *)(struct IAssocHandler *, __int64 *))GetName)(a2, &v13);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v17 = 0LL;
    ContextForBinaryPath = EdpGetContextForBinaryPath(v13, &v17);
    v10 = ContextForBinaryPath;
    if ( ContextForBinaryPath >= 0 )
    {
      v12 = CImmersiveOpenWithUI::SetEdpStringFromEdpContext(this, v17, a3);
      v10 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x978,
          (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
          (const char *)(unsigned int)v12);
      if ( v17 )
        EdpFreeContext();
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x977,
        (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)(unsigned int)ContextForBinaryPath);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>(&v17);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x975,
      (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v9);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v10;
}
