/*
 * XREFs of ?SendVideoPortCalloutRequest@@YAJPEAU_POWER_INIT@@PEAH@Z
 * Callers:
 *     VideoPortCallout
 * Callees:
 *     __security_check_cookie
 *     InitCreateSystemThreadsMsg
 *     memset
 */

__int64 __fastcall SendVideoPortCalloutRequest(struct _POWER_INIT *a1, int *a2)
{
  int SystemThreadsMsg; // eax
  _DWORD v6[240]; // [rsp+20h] [rbp-3D8h] BYREF

  memset(v6, 0, 0x3B8uLL);
  SystemThreadsMsg = InitCreateSystemThreadsMsg(v6, 4, (__int64)a1);
  *a2 = SystemThreadsMsg;
  if ( !SystemThreadsMsg )
  {
    return 3221225495LL;
  }
  LOWORD(v6[1]) |= 3u;
  return LpcRequestPort((__int64)CsrApiPort, (__int64)v6);
}
