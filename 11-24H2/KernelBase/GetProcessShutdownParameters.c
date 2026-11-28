/*
 * XREFs of GetProcessShutdownParameters @ 0x180191410
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GetProcessShutdownParameters(LPDWORD lpdwLevel, LPDWORD lpdwFlags)
{
  _BYTE ApiMessage[52]; // [rsp+20h] [rbp-3D8h] BYREF
  NTSTATUS v6; // [rsp+54h] [rbp-3A4h]
  DWORD v7; // [rsp+60h] [rbp-398h]
  DWORD v8; // [rsp+64h] [rbp-394h]

  memset_0(ApiMessage, 0, 0x3B8uLL);
  CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1000D, 8u);
  if ( v6 >= 0 )
  {
    *lpdwLevel = v7;
    *lpdwFlags = v8;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v6);
    return 0;
  }
}
