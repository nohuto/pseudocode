/*
 * XREFs of ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ @ 0x1801A83B8
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x180195FDC (--0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetNamedValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A12B0 (-GetNamedValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ @ 0x1801A8670 (-IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable@Personalization@SystemSettin.c)
 *     ?IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ @ 0x1801A86A8 (-IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable@Personalization@SystemSettings@@YA_.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18002E670 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057F48 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A4E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007807C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D7A04 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::IsInCTARegion(SystemSettings::Personalization *this)
{
  const WCHAR *v1; // rbx
  void **v2; // rax
  __int64 v3; // r9
  __int64 v4; // r8
  _QWORD *v5; // rax
  _WORD *v7; // [rsp+30h] [rbp-38h] BYREF
  void *v8[4]; // [rsp+38h] [rbp-30h] BYREF

  v1 = (const WCHAR *)&SystemSettings::Personalization::g_activePolicyCodeCache;
  if ( !byte_18040A960 )
  {
    v7 = 0LL;
    v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v7);
    if ( (int)SHRegAllocData(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceAccess",
                (const WCHAR *)L"ActivePolicyCode",
                v3,
                v2) < 0 )
    {
      if ( byte_18040A960 )
      {
        std::wstring::assign(&SystemSettings::Personalization::g_activePolicyCodeCache, &LocaleName, v4);
      }
      else
      {
        std::wstring::wstring(&SystemSettings::Personalization::g_activePolicyCodeCache, &LocaleName);
        byte_18040A960 = 1;
      }
    }
    else
    {
      v5 = std::wstring::wstring(v8, v7);
      if ( byte_18040A960 )
      {
        std::wstring::operator=((__int64)&SystemSettings::Personalization::g_activePolicyCodeCache, (__int64)v5);
      }
      else
      {
        *(_OWORD *)&SystemSettings::Personalization::g_activePolicyCodeCache = 0LL;
        xmmword_18040A950 = 0LL;
        *(_OWORD *)&SystemSettings::Personalization::g_activePolicyCodeCache = *(_OWORD *)v5;
        xmmword_18040A950 = *((_OWORD *)v5 + 1);
        v5[2] = 0LL;
        v5[3] = 7LL;
        *(_WORD *)v5 = 0;
        byte_18040A960 = 1;
      }
      std::wstring::_Tidy_deallocate(v8);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v7);
  }
  if ( *((_QWORD *)&xmmword_18040A950 + 1) > 7uLL )
    v1 = SystemSettings::Personalization::g_activePolicyCodeCache;
  return CompareStringOrdinal(v1, -1, (LPCWCH)L"zh", -1, 1) == 2;
}
