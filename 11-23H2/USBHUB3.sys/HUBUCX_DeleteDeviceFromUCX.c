/*
 * XREFs of HUBUCX_DeleteDeviceFromUCX
 * Callers:
 *     HUBDSM_DeletingDefaultEndpointAndDeviceOnPostAddressFailureInEnum
 *     HUBDSM_DeletingDeviceAndDefaultEndpointOnCleanupAfterDetach
 *     HUBDSM_DeletingDeviceAndDefaultEndpointOnCleanupWithPortOff
 *     HUBDSM_DeletingEndpointsAndDeviceOnOnCleanup
 *     HUBDSM_DeletingUCXDeviceOnOperationFailureFor30OnHubSuspend
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall HUBUCX_DeleteDeviceFromUCX(_QWORD *a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*a1 + 408LL))(*(_QWORD *)(*a1 + 248LL), a1[3]);
}
