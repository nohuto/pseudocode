/*
 * XREFs of VslConfigureDynamicMemory
 * Callers:
 *     KeConfigureDynamicMemory
 * Callees:
 *     __security_check_cookie
 *     HvlQueryVsmConnection
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslConfigureDynamicMemory(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  _QWORD v8[14]; // [rsp+20h] [rbp-88h] BYREF

  v4 = a3;
  memset(v8, 0, 0x68uLL);
  if ( !HvlQueryVsmConnection(0LL) )
  {
    return 0LL;
  }
  v8[1] = a1;
  v8[2] = a2;
  v8[3] = v4;
  LOBYTE(v6) = 2;
  return VslpEnterIumSecureMode(v6, 38LL, 0LL, v8);
}
