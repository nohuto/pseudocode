/*
 * XREFs of ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z
 * Callers:
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_6412df85636c76e6a383da067c1e6ce2_::_lambda_6412df85636c76e6a383da067c1e6ce2_
 *     _lambda_6412df85636c76e6a383da067c1e6ce2_::operator()
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::DeleteTheme(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  _QWORD *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, BSTR *); // r15
  OLECHAR *v16; // rsi
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v21[2]; // [rsp+20h] [rbp-40h] BYREF
  int v22; // [rsp+2Ch] [rbp-34h]
  __int64 v23; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v24[2]; // [rsp+40h] [rbp-20h] BYREF
  const char *v25; // [rsp+48h] [rbp-18h]
  __int64 v26; // [rsp+50h] [rbp-10h]
  __int16 v27; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  BSTR bstrString; // [rsp+90h] [rbp+30h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+40h] BYREF
  char v31; // [rsp+A8h] [rbp+48h] BYREF
  DWORD LastError; // [rsp+ACh] [rbp+4Ch]

  *((_BYTE *)this + 773) = 0;
  v30 = 0LL;
  bstrString = 0LL;
  v4 = *((_QWORD *)this + 26);
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v6 = v5(v4, a2, &v30);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = lambda_6412df85636c76e6a383da067c1e6ce2_::_lambda_6412df85636c76e6a383da067c1e6ce2_(
            &v23,
            (__int64)&v30,
            (__int64)this);
    *(_QWORD *)v24 = retaddr;
    v25 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
    v26 = 0LL;
    v27 = 852;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
      1u,
      v11,
      v12);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v21);
    v13 = lambda_6412df85636c76e6a383da067c1e6ce2_::operator()((__int64)v10);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v13,
        (__int64)v21,
        (struct wil::ThreadErrorContext *)0x5273B3,
        (__int64)v24);
    }
    if ( *(_QWORD *)v21 )
    {
      *(_DWORD *)(*(_QWORD *)v21 + 16LL) = v22;
    }
    if ( v7 >= 0 )
    {
      v14 = v30;
      v15 = *(__int64 (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v30 + 280LL);
      v16 = bstrString;
      if ( bstrString )
      {
        v31 = 0;
        LastError = GetLastError();
        SysFreeString(v16);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v31);
      }
      bstrString = 0LL;
      v17 = v15(v14, 0xFFFFFFFFLL, &bstrString);
      v7 = v17;
      if ( v17 >= 0 )
      {
        *((_BYTE *)this + 772) = 1;
        v18 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 26) + 144LL))(
                *((_QWORD *)this + 26),
                bstrString);
        v7 = v18;
        if ( v18 >= 0 )
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 26) + 48LL))(
                  *((_QWORD *)this + 26),
                  *((_QWORD *)this + 28),
                  1LL);
          v7 = v19;
          if ( v19 >= 0 )
          {
            v7 = 0;
            goto LABEL_19;
          }
          v8 = (unsigned int)v19;
          v9 = 871LL;
        }
        else
        {
          v8 = (unsigned int)v18;
          v9 = 870LL;
        }
      }
      else
      {
        v8 = (unsigned int)v17;
        v9 = 868LL;
      }
    }
    else
    {
      v8 = (unsigned int)v7;
      v9 = 866LL;
    }
  }
  else
  {
    v8 = (unsigned int)v6;
    v9 = 850LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)v8);
LABEL_19:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  return (unsigned int)v7;
}
