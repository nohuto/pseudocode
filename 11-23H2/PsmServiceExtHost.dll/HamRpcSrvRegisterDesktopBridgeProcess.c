/*
 * XREFs of HamRpcSrvRegisterDesktopBridgeProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 */

__int64 __fastcall HamRpcSrvRegisterDesktopBridgeProcess(__int64 a1, void *a2, unsigned int a3, void *a4)
{
  __int64 result; // rax

  result = HamSrvRegisterDesktopBridgeProcess(
             (struct _HOST_ACTIVITY_MANAGER *)((char *)RmSvcGlobals + 2248),
             a2,
             a3,
             a4);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
