/*
 * XREFs of VslAllocateKernelShadowStack
 * Callers:
 *     MmCreateKernelShadowStack
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslAllocateKernelShadowStack(__int64 a1, __int64 a2, int a3, _QWORD *a4, int a5, _QWORD *a6)
{
  __int64 v9; // rcx
  __int64 result; // rax
  _QWORD v11[14]; // [rsp+20h] [rbp-98h] BYREF

  memset(v11, 0, 0x68uLL);
  v11[4] = *a4;
  v11[1] = a1;
  LOBYTE(v9) = 2;
  v11[2] = 0x100003000LL;
  LODWORD(v11[3]) = a3;
  result = VslpEnterIumSecureMode(v9, 227LL, 0LL, v11);
  if ( (int)result >= 0 )
  {
    *a6 = v11[2];
  }
  return result;
}
