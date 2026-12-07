/*
 * XREFs of VslReserveProtectedPages
 * Callers:
 *     KeReservePrivilegedPages
 *     MiBootImageRelocated
 *     MiFreeKernelPadSections
 *     MiInitializeDriverImages
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslReserveProtectedPages(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v8; // rcx
  _QWORD v10[14]; // [rsp+20h] [rbp-88h] BYREF

  v5 = a3;
  v6 = a4;
  memset(v10, 0, 0x68uLL);
  v10[1] = a1;
  v10[2] = a2;
  v10[3] = v5;
  LOBYTE(v8) = 2;
  v10[4] = v6;
  return VslpEnterIumSecureMode(v8, 211LL, 0LL, v10);
}
