/*
 * XREFs of ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x1800E830C
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x1800E8424 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x180268A08 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1?EdpFreeContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180259030 (--1-$unique_storage@U-$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1-EdpFreeContext@@YAX0@ZU-$.c)
 *     ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z @ 0x180268B20 (-SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z.c)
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
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct EDP_CONTEXT *v17; // [rsp+60h] [rbp+20h] BYREF

  if ( (*((_DWORD *)this + 137) & 0x800) == 0 )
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
      ContextForBinaryPath = CImmersiveOpenWithUI::SetEdpStringFromEdpContext(this, v17, a3);
      v10 = ContextForBinaryPath;
      if ( ContextForBinaryPath >= 0 )
      {
LABEL_10:
        wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>(&v17);
        goto LABEL_11;
      }
      v12 = 2368LL;
    }
    else
    {
      v12 = 2367LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)ContextForBinaryPath);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x93D,
    (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (const char *)(unsigned int)v9);
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v10;
}
