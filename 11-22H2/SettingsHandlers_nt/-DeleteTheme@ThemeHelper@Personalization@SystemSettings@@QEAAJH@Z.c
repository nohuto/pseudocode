/*
 * XREFs of ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1800F9588
 * Callers:
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x1800FDB40 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18017E6E0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180012494 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005E8D4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771C0 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180095CB0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_6412df85636c76e6a383da067c1e6ce2_::_lambda_6412df85636c76e6a383da067c1e6ce2_ @ 0x1800F695C (_lambda_6412df85636c76e6a383da067c1e6ce2_--_lambda_6412df85636c76e6a383da067c1e6ce2_.c)
 *     _lambda_6412df85636c76e6a383da067c1e6ce2_::operator() @ 0x1800F7CDC (_lambda_6412df85636c76e6a383da067c1e6ce2_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FEA00 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4Rep.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, BSTR *); // r15
  OLECHAR *v15; // rsi
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v20[2]; // [rsp+20h] [rbp-40h] BYREF
  int v21; // [rsp+2Ch] [rbp-34h]
  __int64 v22; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v23[2]; // [rsp+40h] [rbp-20h] BYREF
  const char *v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+50h] [rbp-10h]
  __int16 v26; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  BSTR bstrString; // [rsp+90h] [rbp+30h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+40h] BYREF
  char v30; // [rsp+A8h] [rbp+48h] BYREF
  DWORD LastError; // [rsp+ACh] [rbp+4Ch]

  *((_BYTE *)this + 773) = 0;
  v29 = 0LL;
  bstrString = 0LL;
  v4 = *((_QWORD *)this + 26);
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v6 = v5(v4, a2, &v29);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = lambda_6412df85636c76e6a383da067c1e6ce2_::_lambda_6412df85636c76e6a383da067c1e6ce2_(
            &v22,
            (__int64)&v29,
            (__int64)this);
    *(_QWORD *)v23 = retaddr;
    v24 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
    v25 = 0LL;
    v26 = 852;
    LOBYTE(v11) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
      v11);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v20);
    v12 = lambda_6412df85636c76e6a383da067c1e6ce2_::operator()((__int64)v10);
    v7 = v12;
    if ( v12 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v12,
        (__int64)v20,
        (struct wil::ThreadErrorContext *)0x5273B3,
        (__int64)v23);
    if ( *(_QWORD *)v20 )
      *(_DWORD *)(*(_QWORD *)v20 + 16LL) = v21;
    if ( v7 >= 0 )
    {
      v13 = v29;
      v14 = *(__int64 (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v29 + 280LL);
      v15 = bstrString;
      if ( bstrString )
      {
        v30 = 0;
        LastError = GetLastError();
        SysFreeString(v15);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v30);
      }
      bstrString = 0LL;
      v16 = v14(v13, 0xFFFFFFFFLL, &bstrString);
      v7 = v16;
      if ( v16 >= 0 )
      {
        *((_BYTE *)this + 772) = 1;
        v17 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 26) + 144LL))(
                *((_QWORD *)this + 26),
                bstrString);
        v7 = v17;
        if ( v17 >= 0 )
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 26) + 48LL))(
                  *((_QWORD *)this + 26),
                  *((_QWORD *)this + 28),
                  1LL);
          v7 = v18;
          if ( v18 >= 0 )
          {
            v7 = 0;
            goto LABEL_19;
          }
          v8 = (unsigned int)v18;
          v9 = 871LL;
        }
        else
        {
          v8 = (unsigned int)v17;
          v9 = 870LL;
        }
      }
      else
      {
        v8 = (unsigned int)v16;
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
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)v8);
LABEL_19:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return (unsigned int)v7;
}
