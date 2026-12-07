/*
 * XREFs of VslCaptureSecureImageIat
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslCaptureSecureImageIat(__int64 a1, struct _MDL *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 *v9[10]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v10[14]; // [rsp+80h] [rbp-88h] BYREF

  memset(v10, 0, 0x68uLL);
  memset(v9, 0, 0x48uLL);
  if ( ((((unsigned __int16)a2 & 0xFFF) + a3 + 4095) & 0xFFFFFFFFFFFFF000uLL) > 0x1FA000 )
  {
    return 3221225485LL;
  }
  result = VslpLockPagesForTransfer((__int64)v9, a2, a3, 0, 0);
  if ( (int)result >= 0 )
  {
    v10[2] = v9[0];
    LOBYTE(v7) = 2;
    v10[3] = v9[7];
    v10[1] = a1;
    v8 = VslpEnterIumSecureMode(v7, 42LL, 0LL, v10);
    VslpUnlockPagesForTransfer(v9);
    return v8;
  }
  return result;
}
