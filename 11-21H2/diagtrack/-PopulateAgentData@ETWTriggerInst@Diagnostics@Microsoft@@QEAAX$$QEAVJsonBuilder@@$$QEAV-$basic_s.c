/*
 * XREFs of ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x180150244
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801E1F34 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800912F0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180091860 (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x1801503BC (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  _QWORD *CachedGroupInfo; // rax
  char v10; // cl
  char v11; // dl
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v14; // [rsp+28h] [rbp-10h]
  __int16 v15; // [rsp+40h] [rbp+8h]
  __int16 v16; // [rsp+40h] [rbp+8h]

  HIBYTE(v15) = *(_BYTE *)(a4 + 1);
  LOBYTE(v15) = 1;
  *((_WORD *)this + 135) = v15;
  HIBYTE(v15) = *(_BYTE *)(a4 + 2);
  LOBYTE(v15) = 1;
  *((_WORD *)this + 134) = v15;
  *((_BYTE *)this + 272) = *(_BYTE *)(a4 + 3);
  *((_QWORD *)this + 124) = *(_QWORD *)(a4 + 16);
  *((_QWORD *)this + 132) = *(_QWORD *)(a4 + 24);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      (const char *)a4);
  CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                      (__int64)SettingsManager,
                      &v13,
                      (__int128 *)(a4 + 32));
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=((_QWORD *)this + 67, CachedGroupInfo);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  *((_BYTE *)this + 1001) = *(_BYTE *)(a4 + 4);
  *((_DWORD *)this + 260) = *(_DWORD *)(a4 + 8);
  LOBYTE(v16) = 1;
  *((_BYTE *)this + 640) ^= (*(_BYTE *)a4 ^ *((_BYTE *)this + 640)) & 1;
  v10 = *((_BYTE *)this + 640) ^ (*(_BYTE *)a4 ^ *((_BYTE *)this + 640)) & 2;
  *((_BYTE *)this + 640) = v10;
  v11 = v10 ^ (v10 ^ (8 * *(_BYTE *)a4)) & 0x20;
  *((_BYTE *)this + 640) = v11;
  *((_BYTE *)this + 640) = v11 ^ (v11 ^ (8 * *(_BYTE *)a4)) & 0x40;
  HIBYTE(v16) = *(_BYTE *)(a4 + 5);
  *(_WORD *)((char *)this + 273) = v16;
  *((_DWORD *)this + 156) = *(_DWORD *)(a4 + 64);
  v12 = *(_DWORD *)(a4 + 68);
  *((_BYTE *)this + 641) |= 4u;
  *((_DWORD *)this + 157) = v12;
  std::wstring::operator=((__int64)this + 320, a3);
  JsonBuilder::operator=((char *)this + 8, a2);
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this);
}
