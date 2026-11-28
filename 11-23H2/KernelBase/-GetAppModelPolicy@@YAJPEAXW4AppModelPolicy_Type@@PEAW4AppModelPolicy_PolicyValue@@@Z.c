/*
 * XREFs of ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x18007F350
 * Callers:
 *     AppPolicyGetWindowingModel @ 0x18007F1C0 (AppPolicyGetWindowingModel.c)
 *     AppPolicyGetMediaFoundationCodecLoading @ 0x18007F220 (AppPolicyGetMediaFoundationCodecLoading.c)
 *     AppPolicyGetThreadInitializationType @ 0x18007F280 (AppPolicyGetThreadInitializationType.c)
 *     AppPolicyGetProcessTerminationMethod @ 0x18007F2F0 (AppPolicyGetProcessTerminationMethod.c)
 *     AppPolicyGetClrCompat @ 0x1800B0E80 (AppPolicyGetClrCompat.c)
 *     AppPolicyGetCreateFileAccess @ 0x1801562C0 (AppPolicyGetCreateFileAccess.c)
 *     AppPolicyGetLifecycleManagement @ 0x180156330 (AppPolicyGetLifecycleManagement.c)
 *     AppPolicyGetShowDeveloperDiagnostic @ 0x1801563A0 (AppPolicyGetShowDeveloperDiagnostic.c)
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18007ACFC (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

__int64 __fastcall GetAppModelPolicy(void *a1, int a2, _DWORD *a3)
{
  __int64 result; // rax
  _PS_PKG_CLAIM v4; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v5; // [rsp+68h] [rbp+20h] BYREF

  result = (unsigned int)AppModelPolicy_GetPolicy_Internal(a1, a2, a3, &v4, &v5) | 0x10000000;
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
