/*
 * XREFs of ?HampSystemCdplIsManaged@@YAKXZ
 * Callers:
 *     ?HampHostShouldDplPolicyApply@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampSessionInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@KPEAU_HAM_SESSION@@@Z
 * Callees:
 *     ?CdplIsSupportedInl@@YAJPEAH@Z
 */

__int64 HampSystemCdplIsManaged(void)
{
  int IsSupportedInl; // eax
  unsigned int v1; // ecx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  IsSupportedInl = CdplIsSupportedInl(&v3);
  v1 = 0;
  if ( IsSupportedInl >= 0 )
  {
    LOBYTE(v1) = v3 != 0;
  }
  return v1;
}
