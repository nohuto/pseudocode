/*
 * XREFs of ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_196b92b20d92dee8b83861cebbcfed40__long_::_Do_call
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?GetAppxNameFromThemeName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ThemeAppModelWrapper::UninstallTheme(__int64 a1, __int64 *a2, __int64 *a3)
{
  _QWORD *v5; // rcx
  __int64 v6; // rax
  int AppxNameFromThemeName; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HSTRING v10; // rcx
  LPCWSTR lpValueName; // [rsp+20h] [rbp-E0h] BYREF
  DWORD cbData; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v15[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v14[1] = (__int64)a2;
  v14[2] = (__int64)a3;
  lpValueName = 0LL;
  v5 = (_QWORD *)*a2;
  v6 = *(_QWORD *)*a2;
  lpValueName = 0LL;
  AppxNameFromThemeName = (*(__int64 (__fastcall **)(_QWORD *, LPCWSTR *))(v6 + 24))(v5, &lpValueName);
  v8 = AppxNameFromThemeName;
  if ( AppxNameFromThemeName >= 0 )
  {
    cbData = 260;
    AppxNameFromThemeName = ThemeAppModelWrapper::GetAppxNameFromThemeName(lpValueName, (BYTE *)v15, &cbData);
    v8 = AppxNameFromThemeName;
    if ( AppxNameFromThemeName >= 0 )
    {
      v10 = (HSTRING)*a3;
      v14[0] = (__int64)v10;
      if ( v10 )
      {
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v10 + 8LL))(v10);
      }
      AppxNameFromThemeName = ThemeAppModelWrapper::UninstallTheme(v10, v15, v14);
      v8 = AppxNameFromThemeName;
      if ( AppxNameFromThemeName >= 0 )
      {
        v8 = 0;
        goto LABEL_11;
      }
      v9 = 315LL;
    }
    else
    {
      v9 = 313LL;
    }
  }
  else
  {
    v9 = 309LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)AppxNameFromThemeName);
LABEL_11:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpValueName);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return v8;
}
