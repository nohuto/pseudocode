/*
 * XREFs of VslGetSecurePebAddress
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslGetSecurePebAddress(_KPROCESS *a1, _QWORD *a2)
{
  __int64 result; // rax
  _QWORD v5[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v5, 0, 0x68uLL);
  v5[1] = a1->SecureState.SecureHandle;
  result = VslpEnterIumSecureMode(2u, 192, 0, (ULONGLONG)v5);
  if ( (int)result >= 0 )
  {
    *a2 = v5[2];
  }
  return result;
}
