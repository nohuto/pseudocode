/*
 * XREFs of ?HampSystemEdpGetEnterpriseContext@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAPEAUEDP_ENTERPRISE_CONTEXT@@@Z
 * Callers:
 *     ?HampHostShouldDplPolicyApply@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall HampSystemEdpGetEnterpriseContext(
        struct _RM_HAM_ACTIVITY_HOST *a1,
        struct EDP_ENTERPRISE_CONTEXT **a2)
{
  int v4[4]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v5[256]; // [rsp+30h] [rbp-118h] BYREF

  v4[0] = 256;
  PsmGetPackageFullNameFromKey((__int64)a1 + 24, (__int64)v5, (__int64)v4);
  return EdpUtilGetEnterpriseContextByName((__int64)v5, 1LL, (__int64)a2);
}
