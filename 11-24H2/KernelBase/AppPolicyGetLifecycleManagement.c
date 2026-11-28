/*
 * XREFs of AppPolicyGetLifecycleManagement @ 0x180073D10
 * Callers:
 *     <none>
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800759B0 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

LONG __stdcall AppPolicyGetLifecycleManagement(HANDLE processToken, AppPolicyLifecycleManagement *policy)
{
  LONG v2; // ebx
  LONG v4; // eax
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  if ( processToken && policy )
  {
    *policy = AppPolicyLifecycleManagement_Unmanaged;
    v6 = 0;
    v7 = 0LL;
    v8 = 0LL;
    v4 = AppModelPolicy_GetPolicy_Internal(processToken, 1LL, &v6, &v8) | 0x10000000;
    if ( v4 < 0 )
      return v4;
    switch ( v6 )
    {
      case 65536:
        goto LABEL_12;
      case 65537:
        *policy = AppPolicyLifecycleManagement_Managed;
        return v2;
      case 65538:
LABEL_12:
        *policy = AppPolicyLifecycleManagement_Unmanaged;
        return v2;
    }
    return 1168;
  }
  return 87;
}
