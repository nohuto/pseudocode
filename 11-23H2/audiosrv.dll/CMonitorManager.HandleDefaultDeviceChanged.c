/*
 * XREFs of ?HandleDefaultDeviceChanged@CMonitorManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?DoHandleDefaultDeviceChanged@CMonitorManager@@AEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMonitorManager::HandleDefaultDeviceChanged(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WORK Work)
{
  _TP_WORK *v4; // rcx
  __int64 v5; // rcx

  CMonitorManager::DoHandleDefaultDeviceChanged(
    *((unsigned __int16 ***)Context + 2),
    *((enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 *)Context + 2),
    *(char **)Context);
  v4 = (_TP_WORK *)*((_QWORD *)Context + 3);
  if ( v4 )
  {
    CloseThreadpoolWork(v4);
  }
  v5 = *((_QWORD *)Context + 2);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)Context - 24LL));
  operator delete(Context);
}
