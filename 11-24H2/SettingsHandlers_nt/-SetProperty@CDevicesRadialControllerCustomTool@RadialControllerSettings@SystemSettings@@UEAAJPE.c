/*
 * XREFs of ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180241BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$?4UIPropertyValue@Foundation@Windows@@X@?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x180198428 (--$-4UIPropertyValue@Foundation@Windows@@X@-$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18023BA14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@w.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@@std@@QEAAAEAV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18023F550 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$com_ptr_t@UIPropertyVa.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180242B28 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  int v7; // eax
  const unsigned __int16 *v8; // r8
  unsigned int v9; // ebx
  const unsigned __int16 *v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 *v14; // rax
  const unsigned __int16 *v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 *v19; // rax
  const unsigned __int16 *v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 *v24; // rax
  const unsigned __int16 *v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 *v29; // rax
  const unsigned __int16 *v30; // r8
  __int64 v31; // r9
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 *v34; // rax
  const unsigned __int16 *v35; // r8
  __int64 v36; // r9
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 *v39; // rax
  const unsigned __int16 *v40; // r8
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 *v44; // rax
  __int64 v45; // r9
  __int64 v47; // [rsp+20h] [rbp-30h] BYREF
  void *v48[4]; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v47 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v47);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803883D8, v8) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        3u,
        v11);
      std::wstring::wstring(v48, &stru_1803883D8);
      v14 = (__int64 *)std::map<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>::operator[](
                         (__int64 *)this + 35,
                         (unsigned __int16 *)v48,
                         v12,
                         v13);
      wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
        v14,
        &v47);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180388428, v10) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        3u,
        v16);
      std::wstring::wstring(v48, &stru_180388428);
      v19 = (__int64 *)std::map<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>::operator[](
                         (__int64 *)this + 35,
                         (unsigned __int16 *)v48,
                         v17,
                         v18);
      wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
        v19,
        &v47);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803883F0, v15) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        3u,
        v21);
      std::wstring::wstring(v48, &stru_1803883F0);
      v24 = (__int64 *)std::map<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>::operator[](
                         (__int64 *)this + 35,
                         (unsigned __int16 *)v48,
                         v22,
                         v23);
      wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
        v24,
        &v47);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180388350, v20) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        3u,
        v26);
      std::wstring::wstring(v48, &stru_180388350);
      v29 = (__int64 *)std::map<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>::operator[](
                         (__int64 *)this + 35,
                         (unsigned __int16 *)v48,
                         v27,
                         v28);
      wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
        v29,
        &v47);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180388318, v25) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        3u,
        v31);
      std::wstring::wstring(v48, &stru_180388318);
      v34 = (__int64 *)std::map<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>::operator[](
                         (__int64 *)this + 35,
                         (unsigned __int16 *)v48,
                         v32,
                         v33);
      wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
        v34,
        &v47);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803883A8, v30) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        3u,
        v36);
      std::wstring::wstring(v48, &stru_1803883A8);
      v39 = (__int64 *)std::map<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>::operator[](
                         (__int64 *)this + 35,
                         (unsigned __int16 *)v48,
                         v37,
                         v38);
      wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
        v39,
        &v47);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180388380, v35) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351500, v40) )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
            1u,
            3u,
            v45);
          std::_Tree<std::_Tmap_traits<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>>,0>>::clear((char *)this + 280);
        }
        goto LABEL_20;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        3u,
        v41);
      std::wstring::wstring(v48, &stru_180388380);
      v44 = (__int64 *)std::map<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>::operator[](
                         (__int64 *)this + 35,
                         (unsigned __int16 *)v48,
                         v42,
                         v43);
      wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
        v44,
        &v47);
    }
    std::wstring::_Tidy_deallocate(v48);
LABEL_20:
    v9 = 0;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)(unsigned int)v7);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  return v9;
}
