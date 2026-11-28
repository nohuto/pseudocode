/*
 * XREFs of ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1800758CC
 * Callers:
 *     AppPolicyGetCreateFileAccess @ 0x18014E8D0 (AppPolicyGetCreateFileAccess.c)
 *     AppPolicyGetShowDeveloperDiagnostic @ 0x18014E940 (AppPolicyGetShowDeveloperDiagnostic.c)
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800759B0 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

__int64 __fastcall GetAppModelPolicy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF

  v4[0] = 0LL;
  result = (unsigned int)AppModelPolicy_GetPolicy_Internal(a1, a2, a3, v4) | 0x10000000;
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
