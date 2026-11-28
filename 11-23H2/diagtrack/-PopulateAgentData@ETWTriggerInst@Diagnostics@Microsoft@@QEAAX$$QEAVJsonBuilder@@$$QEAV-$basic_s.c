/*
 * XREFs of ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18010A04C
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801ED6C4 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800433A0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x180164F2C (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  _QWORD *CachedGroupInfo; // rax
  char v10; // al
  char v11; // cl
  char v12; // dl
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v15; // [rsp+28h] [rbp-10h]
  __int16 v16; // [rsp+40h] [rbp+8h]
  __int16 v17; // [rsp+40h] [rbp+8h]

  HIBYTE(v16) = *(_BYTE *)(a4 + 1);
  LOBYTE(v16) = 1;
  *((_WORD *)this + 143) = v16;
  HIBYTE(v16) = *(_BYTE *)(a4 + 2);
  LOBYTE(v16) = 1;
  *((_WORD *)this + 142) = v16;
  *((_BYTE *)this + 288) = *(_BYTE *)(a4 + 3);
  *((_QWORD *)this + 126) = *(_QWORD *)(a4 + 16);
  *((_QWORD *)this + 134) = *(_QWORD *)(a4 + 24);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      (const char *)a4);
  CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                      (__int64)SettingsManager,
                      &v14,
                      (__int128 *)(a4 + 32));
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)this + 72, CachedGroupInfo);
  if ( v15 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v15);
  *((_BYTE *)this + 1017) = *(_BYTE *)(a4 + 4);
  *((_DWORD *)this + 264) = *(_DWORD *)(a4 + 8);
  LOBYTE(v17) = 1;
  v10 = *((_BYTE *)this + 696) ^ (*(_BYTE *)a4 ^ *((_BYTE *)this + 696)) & 1;
  *((_BYTE *)this + 696) = v10;
  v11 = v10 ^ (*(_BYTE *)a4 ^ v10) & 2;
  *((_BYTE *)this + 696) = v11;
  v12 = v11 ^ (v11 ^ (8 * *(_BYTE *)a4)) & 0x20;
  *((_BYTE *)this + 696) = v12;
  *((_BYTE *)this + 696) = v12 ^ (v12 ^ (8 * *(_BYTE *)a4)) & 0x40;
  HIBYTE(v17) = *(_BYTE *)(a4 + 5);
  *(_WORD *)((char *)this + 289) = v17;
  *((_DWORD *)this + 170) = *(_DWORD *)(a4 + 64);
  v13 = *(_DWORD *)(a4 + 68);
  *((_BYTE *)this + 697) |= 4u;
  *((_DWORD *)this + 171) = v13;
  std::wstring::operator=((__int64)this + 336, a3);
  JsonBuilder::operator=((char *)this + 16, a2);
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this);
}
