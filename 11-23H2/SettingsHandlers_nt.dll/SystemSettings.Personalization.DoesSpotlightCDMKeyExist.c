/*
 * XREFs of ?DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ
 * Callees:
 *     ??$str_printf@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DoesSettingExist@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0PEA_N@Z
 *     ?GetSubscriptionPlacementNameFromSubscriptionId@SubscribedContentStore@CreativeFramework@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TargetedContentAPI@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldUseInternal@Policy@CreativeFramework@@YA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::DoesSpotlightCDMKeyExist(SystemSettings::Personalization *this)
{
  char ShouldUseInternal; // si
  __int64 v2; // r8
  __int64 v3; // r9
  const unsigned __int16 near *const *v4; // rbx
  const WCHAR *v5; // rdi
  _QWORD *v6; // r8
  CreativeFramework::ContentDeliveryManagerSettings *v7; // rcx
  bool *v8; // r9
  const char *v9; // r9
  unsigned __int16 v11; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v13[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  LOBYTE(v11) = 0;
  ShouldUseInternal = CreativeFramework::Policy::ShouldUseInternal(this);
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TargetedContentAPI>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::GetImpl'::`2'::impl,
      1u,
      v2,
      v3);
    v4 = &off_1802B04F0;
    v5 = L"Desktop";
    while ( v4 != (const unsigned __int16 near *const *)&unk_1802B0718 )
    {
      if ( CompareStringOrdinal(L"Desktop", -1, *v4, -1, 1) == 2 )
      {
        if ( ShouldUseInternal )
        {
          v5 = (const WCHAR *)*((_QWORD *)v4 + 1);
        }
        else
        {
          v5 = (const WCHAR *)*((_QWORD *)v4 + 2);
        }
        break;
      }
      v4 += 3;
    }
    CreativeFramework::SubscribedContentStore::GetSubscriptionPlacementNameFromSubscriptionId(v13, (__int64)v5);
    v6 = v13;
    if ( v13[3] >= 8uLL )
    {
      v6 = (_QWORD *)v13[0];
    }
    wil::str_printf<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      (void **)&v12,
      L"%wsEnabled",
      v6);
    CreativeFramework::ContentDeliveryManagerSettings::DoesSettingExist(v7, v12, &v11, v8);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v12);
    std::wstring::_Tidy_deallocate((__int64)v13);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x96,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      v9);
  }
  return v11;
}
