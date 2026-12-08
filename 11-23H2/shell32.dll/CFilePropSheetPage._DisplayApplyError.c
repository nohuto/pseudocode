/*
 * XREFs of ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z
 * Callers:
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1
 *     ShellConstructMessageStringW
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePropSheetPage::_DisplayApplyError(CFilePropSheetPage *this)
{
  const char *v2; // r9
  char *v3; // rdx
  WCHAR *v4; // rdi
  LPWSTR FileNameW; // rax
  PWSTR v6; // rbx
  char IsEnabled; // al
  __int64 v8; // rcx
  __int64 v9; // r8
  HWND v10; // rdx
  __int64 fuStyle; // [rsp+20h] [rbp-2E8h]
  CLSID pszPath; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR Buffer[80]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR v14[264]; // [rsp+E0h] [rbp-228h] BYREF

  if ( LoadStringW(g_hinst, 0x18B7u, v14, 260) )
  {
    v3 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
    {
      v3 = (char *)*((_QWORD *)this + 3);
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pszPath,
      v3,
      0xFFFFFFFFFFFFFFFFuLL,
      v2);
    if ( wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(&pszPath) )
    {
      PathRemoveExtensionW(*(LPWSTR *)&pszPath.Data1);
      v4 = Buffer;
      if ( !LoadStringW(g_hinst, 0x1704u, Buffer, 80) )
      {
        v4 = 0LL;
      }
      FileNameW = PathFindFileNameW(*(LPCWSTR *)&pszPath.Data1);
      v6 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x1784, v14, FileNameW);
      if ( v6 )
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
        v10 = (HWND)*((_QWORD *)this + 2);
        if ( IsEnabled )
        {
          LOBYTE(v8) = 1;
          MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1(v8, v10, v9, v4, fuStyle, (__int64)v6);
        }
        else
        {
          ShellMessageBoxW(g_hinst, v10, L"%1", v4, 0x10010u, v6);
        }
        LocalFree(v6);
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  }
}
