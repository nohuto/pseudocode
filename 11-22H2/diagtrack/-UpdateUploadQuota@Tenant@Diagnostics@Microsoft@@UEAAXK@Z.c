/*
 * XREFs of ?UpdateUploadQuota@Tenant@Diagnostics@Microsoft@@UEAAXK@Z @ 0x1802BD050
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??R?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Diagnostics@Microsoft@@@Z @ 0x1801203AC (--R-$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Dia.c)
 *     ?SetUploadQuota@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180195148 (-SetUploadQuota@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tenant::UpdateUploadQuota(
        Microsoft::Diagnostics::Tenant *this,
        unsigned int a2)
{
  __int64 v2; // rsi
  struct _Mtx_internal_imp_t *v4; // rbx
  __int64 v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rdx

  v2 = a2;
  v4 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  if ( (_DWORD)v2 == -1 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    if ( v6 )
      std::default_delete<Microsoft::Diagnostics::BandwidthMonitor>::operator()(v5, v6);
  }
  else
  {
    *((_DWORD *)this + 23) = v2;
    Microsoft::Diagnostics::BandwidthMonitor::SetUploadQuota(
      *((Microsoft::Diagnostics::BandwidthMonitor **)this + 15),
      v2);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)this + 56LL))(this);
  _Mtx_unlock(v4);
}
