/*
 * XREFs of ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z
 *     _lambda_0faa39203aa59c658620764d19b1eff4_::operator()
 * Callees:
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?PathIsAbsolute@@YAHPEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ApplyDefaultExts
 *     BindCtx_AddObjectParam_1
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall CShellExecute::CreateParsingBindCtx(__int64 a1, __int64 *a2, int a3)
{
  void **v4; // r15
  WCHAR *v5; // rbx
  const char *v6; // r9
  LPWSTR ExtensionW; // r14
  __int64 v8; // rdi
  __int64 v9; // rcx
  char v10; // al
  __int64 v11; // rdx
  __int64 v12; // r8
  struct IBindCtx *v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rdi
  wchar_t *v16; // r14
  bool v18; // zf
  unsigned __int64 v19; // rdi
  LPBC v20; // r14
  __int64 v21; // r8
  LPBC ppbc; // [rsp+30h] [rbp-D0h] BYREF
  struct IBindCtx *v23; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW v24; // [rsp+40h] [rbp-C0h] BYREF

  v23 = 0LL;
  *a2 = 0LL;
  v4 = (void **)(a1 + 560);
  v5 = (WCHAR *)&pszStart;
  if ( *(_QWORD *)(a1 + 560) )
  {
    v5 = (WCHAR *)*v4;
  }
  if ( !a3 && !*(_DWORD *)(a1 + 184) && !*(_DWORD *)(a1 + 180) && !PathIsRootW(v5) && (unsigned int)PathIsAbsolute(v5) )
  {
    ExtensionW = PathFindExtensionW(v5);
    v8 = -1LL;
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v5[v9] );
    if ( v5[v9 - 1] != 92 || (v18 = !PathIsRelativeW(v5), v10 = 1, !v18) )
    {
      v10 = 0;
    }
    if ( *ExtensionW || v10 )
    {
      if ( (int)GetFindDataForPath((__int64)v5, 1LL, (__int64)&v24) >= 0 )
      {
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v23);
        _CreateFileSysBindCtx(0LL, &v24, &v23);
      }
    }
    else
    {
      do
      {
        ++v8;
      }
      while ( v5[v8] );
      v19 = v8 + 5;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &ppbc,
        0LL,
        v19,
        v6);
      v20 = ppbc;
      if ( ppbc )
      {
        StringCchCopyW((char *)ppbc, v19, (char *)v5);
        if ( (unsigned int)ApplyDefaultExts((LPCWSTR)v20, v19, v21, &v24) )
        {
          ppbc = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            v4,
            v20);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v23);
          _CreateFileSysBindCtx(0LL, &v24, &v23);
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppbc);
    }
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(a2);
  v13 = v23;
  ppbc = v23;
  *a2 = 0LL;
  v14 = 0;
  while ( v14 < 3 )
  {
    v15 = (__int64)*(&off_1806BF150 + 2 * v14 + 1);
    v16 = (&off_1806BF150)[2 * v14];
    if ( v13 )
    {
      ((void (__fastcall *)(struct IBindCtx *))v13->lpVtbl->AddRef)(v13);
    }
    else if ( CreateBindCtx(0, &ppbc) < 0 )
    {
      goto LABEL_38;
    }
    if ( (int)BindCtx_AddObjectParam_1((__int64)ppbc, (__int64)v16, v15) < 0 )
    {
      SafeRelease<IBindCtx>((__int64 *)&ppbc);
LABEL_38:
      SafeRelease<IBindCtx>(a2);
      break;
    }
    v13 = ppbc;
    if ( v14 )
    {
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      ++v14;
      v13 = ppbc;
    }
    else
    {
      *a2 = (__int64)ppbc;
      v14 = 1;
    }
  }
  if ( *a2 && (int)_CreatePropertyBagBindCtx<unsigned long>((IBindCtx *)*a2, v11, v12, &ppbc) >= 0 )
  {
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v23);
  return a2;
}
