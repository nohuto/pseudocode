/*
 * XREFs of KeCopyPrivilegedPage
 * Callers:
 *     MiCopyPage
 *     MiFillPerSessionProtos
 *     MiTradeBootImagePage
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall KeCopyPrivilegedPage(__int64 a1, __int128 *a2, __int64 a3, __int128 *a4, __int64 a5, char a6)
{
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 v12; // rcx
  _OWORD v14[7]; // [rsp+20h] [rbp-A8h] BYREF

  memset(v14, 0, 0x68uLL);
  v10 = *a4;
  *((_QWORD *)&v14[3] + 1) = a5;
  v11 = *a2;
  *((_QWORD *)&v14[0] + 1) = a3;
  LOBYTE(v12) = 2;
  LOBYTE(v14[4]) = a6 & 1;
  v14[1] = v10;
  *(_QWORD *)&v14[2] = a1;
  *(_OWORD *)((char *)&v14[2] + 8) = v11;
  return VslpEnterIumSecureMode(v12, 244LL, 0LL, v14);
}
