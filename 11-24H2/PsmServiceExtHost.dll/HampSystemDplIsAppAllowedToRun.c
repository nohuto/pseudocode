/*
 * XREFs of ?HampSystemDplIsAppAllowedToRun@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAK@Z
 * Callers:
 *     ?HampHostShouldDplPolicyApply@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall HampSystemDplIsAppAllowedToRun(struct _RM_HAM_ACTIVITY_HOST *a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  int IsAppAllowedToRun; // eax
  int v6; // [rsp+20h] [rbp-128h] BYREF
  int v7[3]; // [rsp+24h] [rbp-124h] BYREF
  _BYTE v8[256]; // [rsp+30h] [rbp-118h] BYREF

  v7[0] = 256;
  v3 = 0;
  v6 = 0;
  PsmGetPackageFullNameFromKey((__int64)a1 + 24, (__int64)v8, (__int64)v7);
  IsAppAllowedToRun = CdplIsAppAllowedToRun((__int64)v8, (__int64)&v6);
  if ( IsAppAllowedToRun < 0 )
  {
    return IsAppAllowedToRun | 0xC0000000;
  }
  else
  {
    *a2 = v6 != 0;
  }
  return v3;
}
