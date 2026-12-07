/*
 * XREFs of HUBUCX_DeleteDefaultEndpointFromUCX
 * Callers:
 *     HUBDSM_DeletingDefaultEndpointAndDeviceOnPostAddressFailureInEnum
 *     HUBDSM_DeletingDeviceAndDefaultEndpointOnCleanupAfterDetach
 *     HUBDSM_DeletingDeviceAndDefaultEndpointOnCleanupWithPortOff
 *     HUBDSM_DeletingEndpointsAndDeviceOnOnCleanup
 *     HUBDSM_DeletingUCXDefaultEndpointOnOperationFailureFor30
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall HUBUCX_DeleteDefaultEndpointFromUCX(_QWORD *a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*a1 + 456LL))(*(_QWORD *)(*a1 + 248LL), a1[3], a1[11]);
  a1[11] = 0LL;
  return result;
}
