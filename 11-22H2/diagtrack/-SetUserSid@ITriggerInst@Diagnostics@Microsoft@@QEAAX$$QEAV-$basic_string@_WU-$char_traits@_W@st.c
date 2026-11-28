/*
 * XREFs of ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18028795C
 * Callers:
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030428C (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800500BC (--4-$shared_ptr@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAAA.c)
 *     ?GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x18018B390 (-GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::SetUserSid(__int64 a1, __int64 a2)
{
  const char *v3; // r9
  __int64 *MsaIdentityProperty; // rax
  const char *v5; // r9
  __int64 *v6; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF

  std::wstring::operator=(a1 + 304, a2);
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v8, 0);
  if ( (v8 & 0x20) != 0 )
  {
    MsaIdentityProperty = Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(a1, v7, 0LL, v3);
    std::shared_ptr<std::wstring const>::operator=((__int64 *)(a1 + 440), MsaIdentityProperty);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v7);
    v6 = Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(a1, v7, 1LL, v5);
    std::shared_ptr<std::wstring const>::operator=((__int64 *)(a1 + 456), v6);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v7);
  }
}
