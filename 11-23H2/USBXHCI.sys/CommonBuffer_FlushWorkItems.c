/*
 * XREFs of CommonBuffer_FlushWorkItems
 * Callers:
 *     Controller_InitiateRecovery
 *     Controller_InternalReset
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 */

NTSTATUS __fastcall CommonBuffer_FlushWorkItems(_QWORD *a1)
{
  void *i; // rcx
  NTSTATUS result; // eax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  Timeout.QuadPart = -600000000LL;
  for ( i = a1 + 3; ; i = a1 + 3 )
  {
    result = KeWaitForSingleObject(i, Executive, 0, 0, &Timeout);
    if ( result != STATUS_TIMEOUT )
    {
      break;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(*a1 + 72LL), 4u, 8u, 0x10u, (LPGUID)&WPP_d7539c7ae1ee350478bc8f7c9543b560_Traceguids);
    }
  }
  if ( a1[9] )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 3056))(WdfDriverGlobals);
  }
  return result;
}
