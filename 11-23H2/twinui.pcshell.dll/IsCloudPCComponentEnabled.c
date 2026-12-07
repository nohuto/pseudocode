/*
 * XREFs of ?IsCloudPCComponentEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AreVirtualDesktopsEnabled@@YA_NXZ
 *     ?IsBootToCloudPCSession@@YA_NXZ
 *     IsPolicyManager_GetPolicyIntPresent
 */

char IsCloudPCComponentEnabled(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  int *v3; // r9

  if ( IsPolicyManager_GetPolicyIntPresent() && IsBootToCloudPCSession(v1, v0, v2, v3) )
  {
    return 1;
  }
  else
  {
    return AreVirtualDesktopsEnabled();
  }
}
