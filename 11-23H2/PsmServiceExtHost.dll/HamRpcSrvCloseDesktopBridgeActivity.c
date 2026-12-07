/*
 * XREFs of HamRpcSrvCloseDesktopBridgeActivity
 * Callers:
 *     <none>
 * Callees:
 *     ?ArSrvCloseActivity@@YAJ_K0@Z
 *     __security_check_cookie
 *     CempGetTokenHostInfo
 */

__int64 __fastcall HamRpcSrvCloseDesktopBridgeActivity(__int64 a1, void *a2, __int64 a3)
{
  int TokenHostInfo; // ebx
  HANDLE TokenHandle; // [rsp+20h] [rbp-258h] BYREF
  char v7[544]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int64 v8; // [rsp+250h] [rbp-28h]

  TokenHandle = 0LL;
  TokenHostInfo = NtOpenProcessToken(a2, 8u, &TokenHandle);
  if ( TokenHostInfo >= 0 )
  {
    TokenHostInfo = CempGetTokenHostInfo(TokenHandle, v7);
  }
  if ( TokenHandle )
  {
    NtClose(TokenHandle);
  }
  if ( TokenHostInfo >= 0 )
  {
    TokenHostInfo = ArSrvCloseActivity(v8, a3);
    if ( TokenHostInfo >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)TokenHostInfo;
}
