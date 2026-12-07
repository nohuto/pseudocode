/*
 * XREFs of ?HampSystemEdpIsManaged@@YAKXZ
 * Callers:
 *     ?HampHostShouldDplPolicyApply@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampSessionInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@KPEAU_HAM_SESSION@@@Z
 * Callees:
 *     EdpGetEdpEnforcementLevel2
 */

bool HampSystemEdpIsManaged(void)
{
  NTSTATUS EdpEnforcementLevel2; // eax
  signed __int32 v1; // ecx
  bool result; // al
  bool v3; // sf
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  EdpEnforcementLevel2 = EdpGetEdpEnforcementLevel2(&v4);
  v1 = RtlNtStatusToDosError(EdpEnforcementLevel2);
  result = 0;
  v3 = v1 < 0;
  if ( v1 > 0 )
  {
    v3 = 1;
  }
  if ( !v3 )
  {
    return v4 != 0;
  }
  return result;
}
