/*
 * XREFs of VslCreateSecureThread
 * Callers:
 *     KeSecureThread
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslCreateSecureThread(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v11; // rcx
  __int64 result; // rax
  _QWORD v13[14]; // [rsp+20h] [rbp-A8h] BYREF

  memset(v13, 0, 0x68uLL);
  v13[1] = *(_QWORD *)(a1 + 992);
  v13[3] = *(_QWORD *)(a3 + 48);
  LOBYTE(v11) = 2;
  v13[6] = a5;
  v13[7] = a6;
  v13[2] = a2;
  v13[4] = a3;
  v13[5] = a4;
  result = VslpEnterIumSecureMode(v11, 8LL, 0LL, v13);
  if ( (int)result >= 0 )
  {
    *a7 = v13[2];
  }
  return result;
}
