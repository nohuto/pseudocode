/*
 * XREFs of PnpIrpQueryID
 * Callers:
 *     PiProcessNewDeviceNode
 *     PnpQueryID
 *     PpProfileCommitTransitioningDock
 *     PpProfileIncludeInHardwareProfileTransition
 * Callees:
 *     IopSynchronousCall
 *     memset
 */

__int64 __fastcall PnpIrpQueryID(_QWORD *a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  _DWORD v7[20]; // [rsp+30h] [rbp-58h] BYREF

  *a3 = 0LL;
  memset(v7, 0, 0x48uLL);
  v7[2] = a2;
  LOWORD(v7[0]) = 4891;
  result = IopSynchronousCall(a1, (__int64)v7, STATUS_NOT_SUPPORTED, 0LL, a3);
  if ( (int)result < 0 )
  {
    *a3 = 0LL;
  }
  else if ( !*a3 )
  {
    return 3221225659LL;
  }
  return result;
}
