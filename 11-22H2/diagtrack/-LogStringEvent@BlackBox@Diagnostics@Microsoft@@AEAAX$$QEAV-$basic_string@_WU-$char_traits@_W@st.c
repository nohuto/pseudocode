/*
 * XREFs of ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18004B11C
 * Callers:
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001CB7C (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180045A18 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18004A75C (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18004AA08 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18011D934 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x1801247BC (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     _lambda_253c0e2299e3e10acd1385eb3b1ec120_::operator() @ 0x1801B4758 (_lambda_253c0e2299e3e10acd1385eb3b1ec120_--operator().c)
 *     _lambda_3745667eac3fb65c8d5bf2735a3347c3_::operator() @ 0x1801B4824 (_lambda_3745667eac3fb65c8d5bf2735a3347c3_--operator().c)
 *     _lambda_a7212a2a99a0a35b05e86e9781244d89_::operator() @ 0x1801B4DFC (_lambda_a7212a2a99a0a35b05e86e9781244d89_--operator().c)
 *     _lambda_affdae71793ad4182b5fef2fde43515e_::operator() @ 0x1801B4F98 (_lambda_affdae71793ad4182b5fef2fde43515e_--operator().c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801B5D94 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x1801B6774 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

int __fastcall Microsoft::Diagnostics::BlackBox::LogStringEvent(_FILETIME a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  SystemTimeAsFileTime = a1;
  std::_Mutex_base::lock((std::_Mutex_base *)a3);
  v5 = *(_QWORD *)(a3 + 88)
     + 48
     * (*(unsigned int *)(a3 + 80)
      % (0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a3 + 96) - *(_QWORD *)(a3 + 88)) >> 4)));
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)v5 = SystemTimeAsFileTime;
  *(_QWORD *)(v5 + 8) = GetTickCount64();
  std::wstring::operator=(v5 + 16, a2);
  ++*(_DWORD *)(a3 + 80);
  return _Mtx_unlock((_Mtx_t)a3);
}
