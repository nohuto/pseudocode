/*
 * XREFs of _lambda_5a91b6d60cbb6c3a08174234d5c348d4_::operator() @ 0x18028319C
 * Callers:
 *     wistd::__function::__func__lambda_5a91b6d60cbb6c3a08174234d5c348d4__void___cdecl(void)_::operator() @ 0x1802832C0 (wistd--__function--__func__lambda_5a91b6d60cbb6c3a08174234d5c348d4__void___cdecl(void)_--operato.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180003448 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180026A48 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18009A130 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x18009B068 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114550 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FF88 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x180283BA4 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5a91b6d60cbb6c3a08174234d5c348d4_::operator()(Microsoft::Diagnostics::Tenant **a1)
{
  Microsoft::Diagnostics::Tenant *v2; // rcx
  char IsEnabled; // bl
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::HeartbeatManager *HeartbeatManager; // rax
  __int64 v14; // rcx
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  char v19; // [rsp+40h] [rbp+8h] BYREF
  _Mtx_t v20; // [rsp+48h] [rbp+10h]

  v2 = *a1;
  if ( *((_BYTE *)v2 + 184) )
  {
    Microsoft::Diagnostics::DevHealthMonTenant::UpdateTenantFromMdm(v2);
    v20 = (Microsoft::Diagnostics::Tenant *)((char *)*a1 + 8);
    std::_Mutex_base::lock(v20);
    IsEnabled = Microsoft::Diagnostics::Tenant::IsEnabled(*a1);
    if ( *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v4,
                      v5,
                      v6)
         + 568)
      && IsEnabled )
    {
      *(_QWORD *)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)*a1 + 32LL))(*a1) + 40) = 0LL;
      HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v10,
                           v11,
                           v12);
      Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(HeartbeatManager);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A80, 0LL, 0LL) )
    {
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 128LL) )
      {
        v19 = IsEnabled;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
          v14,
          byte_1803ADAD2,
          v8,
          (__int64)v9,
          (__int64)&v19);
      }
      AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v7,
                            v8,
                            v9);
      *((_BYTE *)AsimovUploadQueue + 386) = IsEnabled;
      Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(AsimovUploadQueue, v16, v17, v18);
    }
    _Mtx_unlock(v20);
  }
}
