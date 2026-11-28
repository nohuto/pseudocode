/*
 * XREFs of ?DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ @ 0x1801436D4
 * Callers:
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x180145084 (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180012698 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180012700 (_Init_thread_header.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180025684 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002A71C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180030CC8 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18004DD5C (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800AE5D0 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800AEDE0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$str_printf@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180143418 (--$str_printf@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFre.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TargetedContentAPI@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180143E70 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TargetedContentAPI@@@det.c)
 *     ?IsMicrosoftInternalUser@AccountTokens@ContentDeliveryManager@@YA_NXZ @ 0x180144DDC (-IsMicrosoftInternalUser@AccountTokens@ContentDeliveryManager@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall SystemSettings::Personalization::DoesSpotlightCDMKeyExist(SystemSettings::Personalization *this)
{
  char v1; // di
  bool IsMicrosoftInternalUser; // bl
  ContentDeliveryManager::AccountTokens *v3; // rcx
  unsigned int v4; // r8d
  const unsigned __int16 near *const *v5; // rbx
  const WCHAR *v6; // rsi
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 v9; // rax
  __int128 *v10; // r8
  LPCWSTR v11; // rdi
  char v12; // bl
  int ValueW; // eax
  const char *v14; // r9
  bool v15; // sf
  bool *v17; // rdx
  __int64 v18; // r8
  const unsigned __int16 *v19; // r9
  char v20; // al
  char v21; // [rsp+40h] [rbp-188h]
  _BYTE v22[3]; // [rsp+41h] [rbp-187h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-184h] BYREF
  char v24; // [rsp+48h] [rbp-180h]
  LPCWSTR lpValue; // [rsp+50h] [rbp-178h] BYREF
  __int64 v26; // [rsp+58h] [rbp-170h]
  _BYTE v27[16]; // [rsp+60h] [rbp-168h] BYREF
  _BYTE v28[16]; // [rsp+70h] [rbp-158h] BYREF
  __int64 v29[30]; // [rsp+80h] [rbp-148h] BYREF
  __int128 v30; // [rsp+170h] [rbp-58h] BYREF
  __int128 v31; // [rsp+180h] [rbp-48h]
  char *v32[3]; // [rsp+190h] [rbp-38h] BYREF
  unsigned __int64 v33; // [rsp+1A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  AcquireSRWLockShared(&stru_18033B310);
  if ( byte_18033B300 )
  {
    v1 = byte_18033B301;
    ReleaseSRWLockShared(&stru_18033B310);
  }
  else
  {
    ReleaseSRWLockShared(&stru_18033B310);
    AcquireSRWLockExclusive(&stru_18033B310);
    if ( byte_18033B300 )
    {
      v1 = byte_18033B301;
    }
    else
    {
      if ( __TSS0__1__IsContentDeliveryManagerDisabledCached_Policy_CreativeFramework__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
      {
        Init_thread_header(&__TSS0__1__IsContentDeliveryManagerDisabledCached_Policy_CreativeFramework__YA_NXZ_4HA);
        if ( __TSS0__1__IsContentDeliveryManagerDisabledCached_Policy_CreativeFramework__YA_NXZ_4HA == -1 )
        {
          if ( !CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
                  (CreativeFramework::ContentDeliveryManagerDebugSettings *)v22,
                  v17,
                  v18,
                  v19)
            || (v20 = 1, v22[0]) )
          {
            v20 = 0;
          }
          `CreativeFramework::Policy::IsContentDeliveryManagerDisabledCached'::`2'::isContentDeliveryManagerDisabled = v20;
          Init_thread_footer(&__TSS0__1__IsContentDeliveryManagerDisabledCached_Policy_CreativeFramework__YA_NXZ_4HA);
        }
      }
      if ( `CreativeFramework::Policy::IsContentDeliveryManagerDisabledCached'::`2'::isContentDeliveryManagerDisabled )
        goto LABEL_13;
      AcquireSRWLockShared(&ContentDeliveryManager::AccountTokens::Details::g_internalAccountStateLock);
      if ( ContentDeliveryManager::AccountTokens::Details::g_internalAccountStateInitialized )
      {
        IsMicrosoftInternalUser = ContentDeliveryManager::AccountTokens::Details::g_isInternalAccount;
        ReleaseSRWLockShared(&ContentDeliveryManager::AccountTokens::Details::g_internalAccountStateLock);
      }
      else
      {
        ReleaseSRWLockShared(&ContentDeliveryManager::AccountTokens::Details::g_internalAccountStateLock);
        AcquireSRWLockExclusive(&ContentDeliveryManager::AccountTokens::Details::g_internalAccountStateLock);
        if ( ContentDeliveryManager::AccountTokens::Details::g_internalAccountStateInitialized )
        {
          IsMicrosoftInternalUser = ContentDeliveryManager::AccountTokens::Details::g_isInternalAccount;
        }
        else
        {
          IsMicrosoftInternalUser = ContentDeliveryManager::AccountTokens::IsMicrosoftInternalUser(v3);
          ContentDeliveryManager::AccountTokens::Details::g_isInternalAccount = IsMicrosoftInternalUser;
          ContentDeliveryManager::AccountTokens::Details::g_internalAccountStateInitialized = 1;
        }
        ReleaseSRWLockExclusive(&ContentDeliveryManager::AccountTokens::Details::g_internalAccountStateLock);
      }
      v1 = 1;
      if ( !IsMicrosoftInternalUser )
LABEL_13:
        v1 = 0;
      byte_18033B301 = v1;
      byte_18033B300 = 1;
    }
    ReleaseSRWLockExclusive(&stru_18033B310);
  }
  try
  {
    v4 = `wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v26 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TargetedContentAPI>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::GetImpl'::`2'::impl,
                         v27);
      v4 = v26;
    }
    pcbData = 0;
    v24 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_18033B2E8,
      0x7EA375u,
      (v4 >> 8) & 1,
      (v4 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&pcbData,
      1,
      3);
    v5 = &off_18027BF00;
    v6 = L"Desktop";
    while ( CompareStringOrdinal(L"Desktop", -1, *(LPCWCH *)v5, -1, 1) != 2 )
    {
      v5 += 3;
      if ( v5 == (const unsigned __int16 near *const *)off_18027C140 )
        goto LABEL_26;
    }
    if ( v1 )
      v6 = (const WCHAR *)*((_QWORD *)v5 + 1);
    else
      v6 = (const WCHAR *)*((_QWORD *)v5 + 2);
LABEL_26:
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v28);
    v7 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v29, (__int64)L"SubscribedContent");
    v8 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v7, (__int64)L"-");
    std::operator<<<unsigned short,std::char_traits<unsigned short>>(v8, (__int64)v6);
    v9 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
           (__int64)v28,
           (__int64)v32);
    v31 = 0uLL;
    v30 = *(_OWORD *)v9;
    v31 = *(_OWORD *)(v9 + 16);
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 7LL;
    *(_WORD *)v9 = 0;
    if ( v33 >= 8 )
      std::_Deallocate<16,0>(v32[0], 2 * v33 + 2);
    v32[2] = 0LL;
    v33 = 7LL;
    LOWORD(v32[0]) = 0;
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v28);
    v10 = &v30;
    if ( *((_QWORD *)&v31 + 1) >= 8uLL )
      v10 = (__int128 *)v30;
    wil::str_printf<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      (void **)&lpValue,
      L"%wsEnabled",
      v10);
    v11 = lpValue;
    v12 = 0;
    v21 = 0;
    pcbData = 0;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
               lpValue,
               0xFFFFu,
               0LL,
               0LL,
               &pcbData);
    v15 = ValueW < 0;
    if ( ValueW > 0 )
    {
      ValueW = (unsigned __int16)ValueW | 0x80070000;
      v15 = ValueW < 0;
    }
    if ( v15 )
    {
      if ( ValueW != -2147024894 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xFE,
          (int)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
          (const char *)(unsigned int)ValueW,
          (int)"RegKey: %ws %ws",
          (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
          v11);
LABEL_38:
        if ( lpValue )
          CoTaskMemFree((LPVOID)lpValue);
        if ( *((_QWORD *)&v31 + 1) >= 8uLL )
          std::_Deallocate<16,0>((char *)v30, 2LL * *((_QWORD *)&v31 + 1) + 2);
        return v12;
      }
      v12 = 0;
    }
    else
    {
      v12 = 1;
    }
    v21 = v12;
    goto LABEL_38;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x76,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      v14);
    return v21;
  }
  return v12;
}
