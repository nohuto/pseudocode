/*
 * XREFs of SystemSettings::Personalization::GetAppNameFromAumid @ 0x180163F9C
 * Callers:
 *     ?GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166550 (-GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180167BC0 (-GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJ.c)
 *     ?GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180169520 (-GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUII.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771E8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007FDD8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1801013EC (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180105BB0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ @ 0x18013E9B4 (--0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ.c)
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ @ 0x180143A10 (-Current@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UPackage@ApplicationMod.c)
 *     ?FindPackagesForUser@?$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x180144658 (-FindPackagesForUser@-$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@De.c)
 *     ?First@?$consume_Windows_Foundation_Collections_IIterable@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ @ 0x1801446C4 (-First@-$consume_Windows_Foundation_Collections_IIterable@U-$IIterable@UPackage@ApplicationModel.c)
 *     ?HasCurrent@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ @ 0x18014960C (-HasCurrent@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UPackage@Application.c)
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UAppListEntry@Core@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UAppListEntry@Core@ApplicationModel@45@@impl@winrt@@QEBA@XZ @ 0x180150230 (-Size@-$consume_Windows_Foundation_Collections_IVectorView@U-$IVectorView@UAppListEntry@Core@App.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180160174 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ??8winrt@@YA_NAEBUhstring@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180162064 (--8winrt@@YA_NAEBUhstring@0@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ??D?$fast_iterator@U?$IVectorView@UAppListEntry@Core@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUAppListEntry@Core@ApplicationModel@Windows@2@XZ @ 0x1801620D0 (--D-$fast_iterator@U-$IVectorView@UAppListEntry@Core@ApplicationModel@Windows@winrt@@@Collection.c)
 *     ?AppUserModelId@?$consume_Windows_ApplicationModel_Core_IAppListEntry2@UAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801627C4 (-AppUserModelId@-$consume_Windows_ApplicationModel_Core_IAppListEntry2@UAppListEntry@Core@Applic.c)
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UAppListEntry@Core@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UAppListEntry@Core@ApplicationModel@45@@impl@winrt@@QEBA@XZ @ 0x1801631D8 (-Current@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UAppListEntry@Core@Appl.c)
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180163250 (-DisplayInfo@-$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@Applicati.c)
 *     ?DisplayName@?$consume_Windows_ApplicationModel_IAppDisplayInfo@UIAppDisplayInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801632A4 (-DisplayName@-$consume_Windows_ApplicationModel_IAppDisplayInfo@UIAppDisplayInfo@ApplicationMode.c)
 *     ?DisplayName@?$consume_Windows_ApplicationModel_IPackage2@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801632F8 (-DisplayName@-$consume_Windows_ApplicationModel_IPackage2@UPackage@ApplicationModel@Windows@winr.c)
 *     ?First@?$consume_Windows_Foundation_Collections_IIterable@U?$IVectorView@UAppListEntry@Core@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UAppListEntry@Core@ApplicationModel@45@@impl@winrt@@QEBA@XZ @ 0x180163DCC (-First@-$consume_Windows_Foundation_Collections_IIterable@U-$IVectorView@UAppListEntry@Core@Appl.c)
 *     ?GetAppListEntries@?$consume_Windows_ApplicationModel_IPackage8@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180163F04 (-GetAppListEntries@-$consume_Windows_ApplicationModel_IPackage8@UPackage@ApplicationModel@Window.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes@@@details@wil@@QEAA_NXZ @ 0x18016E4A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBu_ea_18016E4A4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID51025379@@@details@wil@@QEAA_NXZ @ 0x18016E4E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID51025379@@@details@wil@@QEAA_NX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NXZ @ 0x18016E55C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NX.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180213E50 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=24
_QWORD *__fastcall SystemSettings::Personalization::GetAppNameFromAumid(_QWORD *a1, unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // rcx
  const unsigned __int16 *v5; // rcx
  int v6; // eax
  __int64 *PackagesForUser; // rax
  __int64 *v8; // rax
  int v9; // r14d
  int v10; // r15d
  _QWORD *v11; // rax
  bool v12; // bl
  __int64 *v13; // rax
  const WCHAR *v14; // rax
  signed int v15; // eax
  __int64 *v16; // rax
  __int64 *v17; // rax
  const WCHAR *v18; // rax
  __int64 *v19; // rax
  __int64 *v20; // rax
  const WCHAR *v21; // rax
  volatile signed __int32 *v23; // [rsp+20h] [rbp-69h] BYREF
  volatile signed __int32 *v24; // [rsp+28h] [rbp-61h] BYREF
  struct IUnknown v25; // [rsp+30h] [rbp-59h] BYREF
  __int64 v26; // [rsp+38h] [rbp-51h] BYREF
  __int64 v27; // [rsp+40h] [rbp-49h] BYREF
  HSTRING *v28; // [rsp+48h] [rbp-41h] BYREF
  int v29; // [rsp+50h] [rbp-39h]
  _QWORD v30[4]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v31[10]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  HSTRING v33; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned __int16 *v34; // [rsp+100h] [rbp+77h] BYREF
  HSTRING v35; // [rsp+108h] [rbp+7Fh] BYREF

  if ( !*((_QWORD *)a2 + 2) )
    goto LABEL_32;
  v34 = 0LL;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54380617>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54380617>::GetImpl'::`2'::impl) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v34,
      0LL);
    v5 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v5 = *(const unsigned __int16 **)a2;
    v6 = ParseAppUserModelId(v5, &v34, 0LL);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2438LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v6,
        (int)v23);
LABEL_11:
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::GetImpl'::`2'::impl) )
    {
      winrt::Windows::Management::Deployment::PackageManager::PackageManager(&v25);
      winrt::param::hstring::hstring((winrt::param::hstring *)&v28, v34);
      v30[0] = 0LL;
      PackagesForUser = winrt::impl::consume_Windows_Management_Deployment_IPackageManager<winrt::Windows::Management::Deployment::IPackageManager>::FindPackagesForUser(
                          (__int64 *)&v25,
                          &v33,
                          v30,
                          &v28);
      winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::First(
        PackagesForUser,
        &v26);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v33);
      if ( !winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::HasCurrent(&v26) )
      {
LABEL_27:
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v26);
LABEL_31:
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v25);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v34);
LABEL_32:
        *a1 = 0LL;
        return a1;
      }
      v8 = (__int64 *)winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Current(
                        &v26,
                        (winrt *)&v24);
      winrt::impl::consume_Windows_ApplicationModel_IPackage8<winrt::Windows::ApplicationModel::Package>::GetAppListEntries(
        v8,
        &v35);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v24);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID51025379>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID51025379>::GetImpl'::`2'::impl) )
      {
        v28 = &v35;
        v9 = 0;
        v29 = 0;
        v10 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Core::AppListEntry>,winrt::Windows::ApplicationModel::Core::AppListEntry>::Size((__int64 *)&v35);
        while ( v9 != v10 )
        {
          winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Core::AppListEntry>>::operator*(
            (__int64 **)&v28,
            (winrt *)&v33);
          v11 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry2<winrt::Windows::ApplicationModel::Core::AppListEntry>::AppUserModelId(
                  (__int64 *)&v33,
                  &v23);
          v12 = winrt::operator==((__int64)v11, a2);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
          if ( v12 )
          {
            v13 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
                    (__int64 *)&v33,
                    &v27);
            winrt::impl::consume_Windows_ApplicationModel_IAppDisplayInfo<winrt::Windows::ApplicationModel::IAppDisplayInfo>::DisplayName(
              v13,
              &v24);
            winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v27);
            v14 = winrt::hstring::c_str((winrt::hstring *)&v24);
            wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
              (HSTRING *)&v23,
              v14);
            *a1 = v23;
            v23 = 0LL;
            Windows::Internal::String::~String((HSTRING *)&v23);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
            winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v33);
            goto LABEL_19;
          }
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v33);
          v29 = ++v9;
        }
        goto LABEL_26;
      }
      if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Core::AppListEntry>,winrt::Windows::ApplicationModel::Core::AppListEntry>::Size((__int64 *)&v35) )
      {
        winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Core::AppListEntry>,winrt::Windows::ApplicationModel::Core::AppListEntry>::First(
          (__int64 *)&v35,
          &v23);
        LOBYTE(v33) = 0;
        v15 = (*(__int64 (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v23 + 56LL))(v23, &v33);
        if ( v15 < 0 )
          winrt::throw_hresult(v15);
        if ( (_BYTE)v33 )
        {
          v16 = (__int64 *)winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Core::AppListEntry>,winrt::Windows::ApplicationModel::Core::AppListEntry>::Current(
                             (__int64 *)&v23,
                             (winrt *)&v28);
          v17 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
                  v16,
                  &v27);
          winrt::impl::consume_Windows_ApplicationModel_IAppDisplayInfo<winrt::Windows::ApplicationModel::IAppDisplayInfo>::DisplayName(
            v17,
            &v24);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v27);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v28);
          v18 = winrt::hstring::c_str((winrt::hstring *)&v24);
          wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
            &v33,
            v18);
          *a1 = v33;
          v33 = 0LL;
          Windows::Internal::String::~String(&v33);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v23);
LABEL_19:
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v35);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v26);
          goto LABEL_20;
        }
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v23);
      }
LABEL_26:
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v35);
      goto LABEL_27;
    }
    winrt::Windows::Management::Deployment::PackageManager::PackageManager(&v25);
    winrt::param::hstring::hstring((winrt::param::hstring *)v30, v34);
    v31[0] = 0LL;
    v19 = winrt::impl::consume_Windows_Management_Deployment_IPackageManager<winrt::Windows::Management::Deployment::IPackageManager>::FindPackagesForUser(
            (__int64 *)&v25,
            &v28,
            v31,
            v30);
    winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::First(
      v19,
      &v33);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v28);
    if ( !winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::HasCurrent((__int64 *)&v33) )
    {
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v33);
      goto LABEL_31;
    }
    v20 = (__int64 *)winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Current(
                       (__int64 *)&v33,
                       (winrt *)&v27);
    winrt::impl::consume_Windows_ApplicationModel_IPackage2<winrt::Windows::ApplicationModel::Package>::DisplayName(
      v20,
      &v24);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v27);
    v21 = winrt::hstring::c_str((winrt::hstring *)&v24);
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
      &v35,
      v21);
    *a1 = v35;
    v35 = 0LL;
    Windows::Internal::String::~String(&v35);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v33);
LABEL_20:
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v25);
    goto LABEL_7;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v34,
    0LL);
  v4 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v4 = *(const unsigned __int16 **)a2;
  if ( (int)ParseAppUserModelId(v4, &v34, 0LL) >= 0 )
    goto LABEL_11;
  *a1 = 0LL;
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v34);
  return a1;
}
