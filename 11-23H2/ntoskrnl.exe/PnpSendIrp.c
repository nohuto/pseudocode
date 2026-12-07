/*
 * XREFs of PnpSendIrp
 * Callers:
 *     PnpGetRelatedTargetDevice
 *     PnpQueryDeviceRelations
 *     PnpStartDevice
 * Callees:
 *     __security_check_cookie
 *     IopSynchronousCall
 *     KeRevertToUserGroupAffinityThread
 *     PnpAsynchronousCall
 *     PnpSetDeviceAffinityThread
 */

__int64 __fastcall PnpSendIrp(_QWORD *a1, __int128 *a2, __int64 a3, IO_COMPLETION_ROUTINE *a4, _QWORD *a5)
{
  int v8; // ebp
  unsigned int v9; // eax
  unsigned int v10; // ebx
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-38h] BYREF

  PreviousAffinity = 0LL;
  v8 = PnpSetDeviceAffinityThread((__int64)a1, &PreviousAffinity);
  if ( a4 )
  {
    v9 = PnpAsynchronousCall(a1, a2, a4, a5);
  }
  else
  {
    v9 = IopSynchronousCall(a1, (__int64)a2, STATUS_NOT_SUPPORTED, 0LL, a5);
  }
  v10 = v9;
  if ( v8 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  return v10;
}
