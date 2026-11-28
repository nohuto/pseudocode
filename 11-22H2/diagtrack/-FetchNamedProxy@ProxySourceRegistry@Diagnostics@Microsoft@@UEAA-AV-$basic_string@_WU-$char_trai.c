/*
 * XREFs of ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B26C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002B700 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager@23@XZ @ 0x1800B27E8 (-GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager.c)
 *     ?CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180163B50 (-CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ProxySourceRegistry::FetchNamedProxy(__int64 a1, _QWORD *a2)
{
  __int64 v5; // [rsp+38h] [rbp-11h] BYREF
  __int128 v6; // [rsp+48h] [rbp-1h] BYREF
  __int64 v7; // [rsp+58h] [rbp+Fh]
  __int128 v8; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v9; // [rsp+78h] [rbp+2Fh]

  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 8, &v6);
  if ( v7 )
  {
    *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
    + 28) = 1;
    Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString(a2);
  }
  else
  {
    Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 320, &v8);
    if ( v9 )
    {
      *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
      + 28) = 1;
      std::wstring::operator std::wstring_view(&v8, &v5);
      Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString(a2);
    }
    else
    {
      *a2 = 0LL;
      a2[2] = 0LL;
      a2[3] = 7LL;
      *(_WORD *)a2 = 0;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v8);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v6);
  return a2;
}
