/*
 * XREFs of DriverCleanup
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McGenEventUnregister_EtwUnregister
 *     TraceLoggingUnregister_EtwUnregister
 *     UninitializeTelemetryAssertsKM
 *     wil_UninitializeFeatureStaging
 *     WppCleanupKm
 */

NTSTATUS __fastcall DriverCleanup(__int64 a1)
{
  _DRIVER_OBJECT *v1; // rax

  v1 = (_DRIVER_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 944))(
                           WdfDriverGlobals,
                           a1);
  WppCleanupKm(v1);
  if ( *((_QWORD *)g_WdfDriverUsbXhciContext + 4) )
  {
    if ( qword_1C0066AE8 )
    {
      qword_1C0066AE8();
    }
    *((_QWORD *)g_WdfDriverUsbXhciContext + 4) = 0LL;
  }
  UninitializeTelemetryAssertsKM();
  McGenEventUnregister_EtwUnregister();
  TraceLoggingUnregister_EtwUnregister((__int64)&dword_1C0065748);
  if ( *((_BYTE *)g_WdfDriverUsbXhciContext + 28) )
  {
    PcwUnregister(Ctr_Interrupter);
    PcwUnregister(Ctr_CommonBuffer);
    PcwUnregister(Ctr_TransferRing);
  }
  return wil_UninitializeFeatureStaging();
}
