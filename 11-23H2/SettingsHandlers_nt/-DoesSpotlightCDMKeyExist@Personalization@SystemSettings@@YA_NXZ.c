/*
 * XREFs of ?DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ @ 0x180182B80
 * Callers:
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x1801841C0 (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771E8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$str_printf@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1801825FC (--$str_printf@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFre.c)
 *     ?DoesSettingExist@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0PEA_N@Z @ 0x180182AA0 (-DoesSettingExist@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0PEA_N@Z.c)
 *     ?GetSubscriptionPlacementNameFromSubscriptionId@SubscribedContentStore@CreativeFramework@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180183C30 (-GetSubscriptionPlacementNameFromSubscriptionId@SubscribedContentStore@CreativeFramework@@YA-AV-.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TargetedContentAPI@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180184600 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TargetedContentAPI@@@details@wil@@QEAAX_N.c)
 *     ?ShouldUseInternal@Policy@CreativeFramework@@YA_NXZ @ 0x1801854F8 (-ShouldUseInternal@Policy@CreativeFramework@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::DoesSpotlightCDMKeyExist(SystemSettings::Personalization *this)
{
  bool ShouldUseInternal; // si
  const unsigned __int16 near *const *v2; // rbx
  const WCHAR *v3; // rdi
  _QWORD *v4; // r8
  CreativeFramework::ContentDeliveryManagerSettings *v5; // rcx
  bool *v6; // r9
  const char *v7; // r9
  unsigned __int16 v9; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v11[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  LOBYTE(v9) = 0;
  ShouldUseInternal = CreativeFramework::Policy::ShouldUseInternal(this);
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TargetedContentAPI>::ReportUsage();
    v2 = &off_1802B04F0;
    v3 = L"Desktop";
    while ( v2 != (const unsigned __int16 near *const *)&unk_1802B0718 )
    {
      if ( CompareStringOrdinal(L"Desktop", -1, *(LPCWCH *)v2, -1, 1) == 2 )
      {
        if ( ShouldUseInternal )
          v3 = (const WCHAR *)*((_QWORD *)v2 + 1);
        else
          v3 = (const WCHAR *)*((_QWORD *)v2 + 2);
        break;
      }
      v2 += 3;
    }
    CreativeFramework::SubscribedContentStore::GetSubscriptionPlacementNameFromSubscriptionId(v11, v3);
    v4 = v11;
    if ( v11[3] >= 8uLL )
      v4 = (_QWORD *)v11[0];
    wil::str_printf<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v10,
      (__int64)L"%wsEnabled",
      v4);
    CreativeFramework::ContentDeliveryManagerSettings::DoesSettingExist(v5, (const WCHAR *)v10, &v9, v6);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v10);
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x96,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      v7);
  }
  return v9;
}
