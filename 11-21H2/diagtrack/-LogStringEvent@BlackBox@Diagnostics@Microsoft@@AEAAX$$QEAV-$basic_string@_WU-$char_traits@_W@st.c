/*
 * XREFs of ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800821D0
 * Callers:
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18005342C (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x18005B7CC (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180082628 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180082F14 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800984CC (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180115AD8 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_0815a98ad0d3118d7e80ce21ea30578d_::operator() @ 0x18013B4EC (_lambda_0815a98ad0d3118d7e80ce21ea30578d_--operator().c)
 *     _lambda_5b008041e68eb2cbbbebbe830c04cc29_::operator() @ 0x18013B724 (_lambda_5b008041e68eb2cbbbebbe830c04cc29_--operator().c)
 *     _lambda_a4fd57522ca04ff904e24fab58b0e119_::operator() @ 0x180159584 (_lambda_a4fd57522ca04ff904e24fab58b0e119_--operator().c)
 *     _lambda_1384de863d1a002daeff77734be27432_::operator() @ 0x180168248 (_lambda_1384de863d1a002daeff77734be27432_--operator().c)
 *     _lambda_123cf1c6d9830f8f7ca238d2614762ce_::operator() @ 0x1801B21E4 (_lambda_123cf1c6d9830f8f7ca238d2614762ce_--operator().c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801B3208 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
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
