/*
 * XREFs of ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180118250
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1801245E0 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     _lambda_5430f9f17023a07e4ecfeccda9145814_::operator() @ 0x180190078 (_lambda_5430f9f17023a07e4ecfeccda9145814_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180156F88 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Tenant::CanUpload(Microsoft::Diagnostics::Tenant *this, unsigned __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  Microsoft::Diagnostics::BandwidthMonitor *v5; // rcx
  bool CanUpload; // di

  v4 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  v5 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)this + 15);
  if ( v5 )
    CanUpload = Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v5, a2);
  else
    CanUpload = 1;
  _Mtx_unlock(v4);
  return CanUpload;
}
