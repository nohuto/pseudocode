/*
 * XREFs of Controller_IncrementNumberOfEndpointsOffloaded
 * Callers:
 *     UsbDevice_GetEndpointOffloadInformation
 *     UsbDevice_SetResourceAssignmentCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Interrupter_InitializeForOffload
 */

__int64 __fastcall Controller_IncrementNumberOfEndpointsOffloaded(__int64 a1)
{
  __int64 v2; // rdx

  DynamicLock_Acquire(*(_QWORD *)(a1 + 1216));
  if ( !*(_DWORD *)(a1 + 1208) && *(_DWORD *)(a1 + 1204) == 1 )
  {
    Interrupter_InitializeForOffload(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 32LL)
                                               + 8LL * *(unsigned int *)(*(_QWORD *)(a1 + 128) + 64LL)));
    v2 = *(_QWORD *)(a1 + 1400);
    *(_BYTE *)(a1 + 1408) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3040))(WdfDriverGlobals, v2);
  }
  ++*(_DWORD *)(a1 + 1208);
  return DynamicLock_Release(*(_QWORD *)(a1 + 1216));
}
