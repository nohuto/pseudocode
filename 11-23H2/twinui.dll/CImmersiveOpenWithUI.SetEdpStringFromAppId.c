/*
 * XREFs of ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1?EdpFreeContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z
 *     ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z
 */

__int64 __fastcall CImmersiveOpenWithUI::SetEdpStringFromAppId(
        CImmersiveOpenWithUI *this,
        CallerIdentity *a2,
        struct IAssocHandler *a3,
        struct DirectUI::Element *a4)
{
  unsigned __int16 **v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  int ContextForPackageFullName; // eax
  int v13; // eax
  unsigned __int16 v14[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct EDP_CONTEXT *v18; // [rsp+60h] [rbp+20h] BYREF

  if ( (*((_DWORD *)this + 139) & 0x800) == 0 )
  {
    return 0LL;
  }
  *(_QWORD *)v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  v15 = -1LL;
  v16 = -1LL;
  if ( CallerIdentity::GetPackageFullNameFromAppId(a2, (char **)v14, v9) >= 0 )
  {
    v18 = 0LL;
    ContextForPackageFullName = EdpGetContextForPackageFullName(*(__int64 *)v14, (__int64)&v18);
    v11 = ContextForPackageFullName;
    if ( ContextForPackageFullName >= 0 )
    {
      v13 = CImmersiveOpenWithUI::SetEdpStringFromEdpContext(this, v18, a4);
      v11 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2412LL,
          (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
          (const char *)(unsigned int)v13);
      }
      if ( v18 )
      {
        EdpFreeContext();
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2411LL,
        (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)(unsigned int)ContextForPackageFullName);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>(&v18);
    }
  }
  else
  {
    v10 = CImmersiveOpenWithUI::SetEdpStringFromAppPath(this, a3, a4);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2408LL,
        (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  return v11;
}
