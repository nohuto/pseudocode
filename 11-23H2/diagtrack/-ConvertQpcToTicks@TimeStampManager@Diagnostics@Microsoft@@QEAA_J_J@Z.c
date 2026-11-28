/*
 * XREFs of ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x1801ED624
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801ED6C4 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18008E178 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ?SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180146CF0 (-SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TimeStampManager::ConvertQpcToTicks(
        Microsoft::Diagnostics::TimeStampManager *this,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  __int64 v5; // rcx
  unsigned __int8 v6; // r8
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi

  v2 = (Microsoft::Diagnostics::TimeStampManager *)((char *)this + 24);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TimeStampManager *)((char *)this + 24));
  if ( GetTickCount64() - *((_QWORD *)this + 14) > 0x1B7740 )
    Microsoft::Diagnostics::TimeStampManager::SyncTicksToQpc(this);
  v5 = *((_QWORD *)this + 13);
  v6 = *((_BYTE *)this + 16);
  v7 = *((_QWORD *)this + 1);
  if ( a2 < v5 )
    v8 = *((_QWORD *)this + 14) - utl::_ScaleCompute(v5 - a2, v7, v6);
  else
    v8 = utl::_ScaleCompute(a2 - v5, v7, v6) + *((_QWORD *)this + 14);
  _Mtx_unlock(v2);
  return v8;
}
