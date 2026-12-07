/*
 * XREFs of ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveOpenWithUI::CreateAndShowFromDelegateExecute(
        __int64 a1,
        struct IUnknown *a2,
        int a3,
        char *a4)
{
  void *v6; // rcx
  __int64 *v7; // rbx
  const struct _GUID *v8; // rdx
  int Selection; // ebx
  __int64 v10; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64, LPCWSTR *); // rbx
  int v17; // eax
  int v18; // eax
  LPCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h]
  __int64 v21; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  LPVOID pv; // [rsp+60h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 496) = a3;
  if ( (a3 & 0x810) == 0x810 )
  {
    if ( !a4 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        789LL,
        (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)0x8007000ELL,
        (int)pszPath);
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      a4,
      0xFFFFFFFFFFFFFFFFuLL,
      a4);
    if ( (LPVOID *)(a1 + 504) == &pv )
    {
      v6 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)(a1 + 504),
        pv);
      v6 = 0LL;
    }
    if ( v6 )
    {
      CoTaskMemFree(v6);
    }
  }
  v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     a1 + 312,
                     &pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  Selection = IUnknown_GetSelection(a2, v8, (void **)v7);
  if ( Selection < 0 )
  {
    v10 = 793LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)Selection);
    return (unsigned int)Selection;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 304));
  v12 = *(_QWORD *)(a1 + 312);
  *(_QWORD *)(a1 + 304) = 0LL;
  Selection = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 64LL))(v12, 0LL, &pv);
  if ( Selection >= 0 )
  {
    Selection = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64))pv)(
                  pv,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  a1 + 304);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
  }
  if ( Selection < 0 )
  {
    v10 = 794LL;
    goto LABEL_11;
  }
  pszPath = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( (*(_BYTE *)(a1 + 496) & 0x10) == 0 )
  {
    v15 = *(_QWORD *)(a1 + 304);
    v16 = *(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v15 + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v20 = -1LL;
    v21 = -1LL;
    v17 = v16(v15, 2147647488LL, &pszPath);
    if ( v17 >= 0 )
    {
      if ( PathIsURLW(pszPath) )
      {
        *(_DWORD *)(a1 + 496) |= 8u;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        798LL,
        (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)(unsigned int)v17);
    }
  }
  v18 = CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)(a1 - 24), v13, v14);
  Selection = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      802LL,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    return (unsigned int)Selection;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return 0LL;
}
