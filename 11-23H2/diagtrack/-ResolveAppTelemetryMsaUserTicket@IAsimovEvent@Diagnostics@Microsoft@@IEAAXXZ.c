/*
 * XREFs of ?ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x1801612B0
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18008F948 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A1A0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180038C30 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005008C (--4-$shared_ptr@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAAA.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B524C (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@XZ @ 0x180119148 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@std@@YA-.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::ResolveAppTelemetryMsaUserTicket(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  __int64 *v6; // rax
  __int64 *v7; // rcx
  __int128 v8; // xmm6
  __int64 v9; // r10
  __int128 v10; // xmm0
  unsigned __int16 v11; // r8
  __int64 *IdentityProperty; // rax
  __int64 v13[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v14; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v16; // [rsp+60h] [rbp-38h] BYREF
  __int64 v17; // [rsp+70h] [rbp-28h] BYREF

  v5 = *((_QWORD *)this + 68);
  if ( v5 )
  {
    if ( *(_QWORD *)(v5 + 16) )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456110, 0LL, 0LL) )
        return;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        a2,
        a3,
        a4);
      v8 = *(_OWORD *)std::wstring::operator std::wstring_view(*((_QWORD **)this + 68), &v16);
      v10 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 38, &v17);
      *(_OWORD *)v13 = v8;
      v14 = v10;
      IdentityProperty = Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
                           (char *)(v9 + 640),
                           v15,
                           1u,
                           (const char *)&v14,
                           v11,
                           (__int64)v13);
      std::shared_ptr<std::wstring const>::operator=((__int64 *)this + 70, IdentityProperty);
      v7 = v15;
    }
    else
    {
      v6 = std::make_shared<std::wstring const,>(v13);
      std::shared_ptr<std::wstring const>::operator=((__int64 *)this + 70, v6);
      v7 = v13;
    }
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v7);
  }
}
