/*
 * XREFs of VslpSetupLiveDumpBuffer
 * Callers:
 *     VslSetupLiveDumpBufferInSk
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslpSetupLiveDumpBuffer(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v9; // rcx
  __int64 result; // rax
  _QWORD v11[14]; // [rsp+20h] [rbp-A8h] BYREF

  memset(v11, 0, 0x68uLL);
  LOBYTE(v9) = 2;
  result = VslpEnterIumSecureMode(v9, 58LL, 0LL, v11);
  if ( (int)result >= 0 )
  {
    *a1 = v11[2];
    *a2 = v11[3];
    *a3 = v11[4];
    *a4 = v11[5];
    *a5 = v11[6];
  }
  return result;
}
