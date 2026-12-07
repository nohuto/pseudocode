/*
 * XREFs of ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 * Callers:
 *     ?DisplayID_GetManufacturerName@@YAJPEBUDisplayIDObj@@PEAG@Z
 *     ?DisplayID_GetProductCode@@YAJPEBUDisplayIDObj@@PEAG@Z
 *     ?DisplayID_GetSerialNumber@@YAJPEBUDisplayIDObj@@PEAG@Z
 *     ?EnsureConnected@DispBrokerClient@@AEAAJXZ
 *     ?SetupPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     RtlStringVPrintfWorkerW
 */

NTSTATUS RtlStringCchPrintfW(unsigned __int16 *a1, size_t a2, size_t *a3, ...)
{
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a2 - 1 <= 0x7FFFFFFE )
  {
    return RtlStringVPrintfWorkerW(a1, a2, a3, (NTSTRSAFE_PCWSTR)a3, va);
  }
  result = STATUS_INVALID_PARAMETER;
  if ( a2 )
  {
    *a1 = 0;
  }
  return result;
}
