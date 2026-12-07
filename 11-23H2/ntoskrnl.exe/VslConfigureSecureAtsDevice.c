/*
 * XREFs of VslConfigureSecureAtsDevice
 * Callers:
 *     ExpAtsConfigureSecureDevice
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslConfigureSecureAtsDevice(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // xmm0_8
  __int64 v5; // rcx
  _QWORD v7[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v7, 0, 0x68uLL);
  v4 = *a1;
  LODWORD(v7[2]) = *((_DWORD *)a1 + 2);
  LOBYTE(v5) = 2;
  *(_QWORD *)((char *)&v7[2] + 4) = *a2;
  v7[1] = v4;
  return VslpEnterIumSecureMode(v5, 270LL, 0LL, v7);
}
