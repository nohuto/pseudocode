/*
 * XREFs of sub_18007F460 @ 0x18007F460
 * Callers:
 *     AppPolicyGetWindowingModel @ 0x18007F2D0 (AppPolicyGetWindowingModel.c)
 *     AppPolicyGetMediaFoundationCodecLoading @ 0x18007F330 (AppPolicyGetMediaFoundationCodecLoading.c)
 *     AppPolicyGetThreadInitializationType @ 0x18007F390 (AppPolicyGetThreadInitializationType.c)
 *     AppPolicyGetProcessTerminationMethod @ 0x18007F400 (AppPolicyGetProcessTerminationMethod.c)
 *     AppPolicyGetClrCompat @ 0x1800B0F90 (AppPolicyGetClrCompat.c)
 *     AppPolicyGetCreateFileAccess @ 0x18015D910 (AppPolicyGetCreateFileAccess.c)
 *     AppPolicyGetLifecycleManagement @ 0x18015D980 (AppPolicyGetLifecycleManagement.c)
 *     AppPolicyGetShowDeveloperDiagnostic @ 0x18015D9F0 (AppPolicyGetShowDeveloperDiagnostic.c)
 * Callees:
 *     sub_18007AE0C @ 0x18007AE0C (sub_18007AE0C.c)
 */

__int64 __fastcall sub_18007F460(void *a1, int a2, _DWORD *a3)
{
  __int64 result; // rax
  _PS_PKG_CLAIM v4; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v5; // [rsp+68h] [rbp+20h] BYREF

  result = (unsigned int)sub_18007AE0C(a1, a2, a3, &v4, &v5) | 0x10000000;
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
