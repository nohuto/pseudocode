/*
 * XREFs of ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x180076A28
 * Callers:
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x180076C78 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18007D414 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     _lambda_0faa39203aa59c658620764d19b1eff4_::operator() @ 0x1800FDF38 (_lambda_0faa39203aa59c658620764d19b1eff4_--operator().c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180014418 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18002F690 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x18004F874 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x180095514 (BindCtx_AddObjectParam_1.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180096C50 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097D20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1800AA94C (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ApplyDefaultExts @ 0x180272830 (ApplyDefaultExts.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall CShellExecute::CreateParsingBindCtx(__int64 a1, __int64 *a2, int a3)
{
  const WCHAR **v4; // r15
  const WCHAR *v5; // rbx
  LPWSTR ExtensionW; // r14
  __int64 v7; // rdi
  __int64 v8; // rcx
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  struct IBindCtx *v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rdi
  wchar_t *v15; // r14
  bool v17; // zf
  unsigned __int64 v18; // rdi
  const WCHAR *v19; // r14
  LPBC ppbc; // [rsp+30h] [rbp-D0h] BYREF
  struct IBindCtx *v22; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW v23; // [rsp+40h] [rbp-C0h] BYREF

  v22 = 0LL;
  *a2 = 0LL;
  v4 = (const WCHAR **)(a1 + 560);
  v5 = &pszStart;
  if ( *(_QWORD *)(a1 + 560) )
    v5 = *v4;
  if ( !a3 && !*(_DWORD *)(a1 + 184) && !*(_DWORD *)(a1 + 180) && !PathIsRootW(v5) && (unsigned int)PathIsAbsolute(v5) )
  {
    ExtensionW = PathFindExtensionW(v5);
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( v5[v8] );
    if ( v5[v8 - 1] != 92 || (v17 = !PathIsRelativeW(v5), v9 = 1, !v17) )
      v9 = 0;
    if ( *ExtensionW || v9 )
    {
      if ( (int)GetFindDataForPath(v5, 1LL, &v23) >= 0 )
      {
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v22);
        _CreateFileSysBindCtx(0LL, &v23, &v22);
      }
    }
    else
    {
      do
        ++v7;
      while ( v5[v7] );
      v18 = v7 + 5;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &ppbc,
        0LL,
        v18);
      v19 = (const WCHAR *)ppbc;
      if ( ppbc )
      {
        StringCchCopyW((unsigned __int16 *)ppbc, v18, v5);
        if ( (unsigned int)ApplyDefaultExts(v19) )
        {
          ppbc = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            v4,
            v19);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v22);
          _CreateFileSysBindCtx(0LL, &v23, &v22);
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&ppbc);
    }
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(a2);
  v12 = v22;
  ppbc = v22;
  *a2 = 0LL;
  v13 = 0;
  while ( v13 < 3 )
  {
    v14 = (__int64)*(&off_1806BF150 + 2 * v13 + 1);
    v15 = (&off_1806BF150)[2 * v13];
    if ( v12 )
    {
      ((void (__fastcall *)(struct IBindCtx *))v12->lpVtbl->AddRef)(v12);
    }
    else if ( CreateBindCtx(0, &ppbc) < 0 )
    {
      goto LABEL_38;
    }
    if ( (int)BindCtx_AddObjectParam_1(ppbc, v15, v14) < 0 )
    {
      SafeRelease<IBindCtx>((__int64 *)&ppbc);
LABEL_38:
      SafeRelease<IBindCtx>(a2);
      break;
    }
    v12 = ppbc;
    if ( v13 )
    {
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      ++v13;
      v12 = ppbc;
    }
    else
    {
      *a2 = (__int64)ppbc;
      v13 = 1;
    }
  }
  if ( *a2 && (int)_CreatePropertyBagBindCtx<unsigned long>(*a2, v10, v11, &ppbc, 1, a2) >= 0 )
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v22);
  return a2;
}
