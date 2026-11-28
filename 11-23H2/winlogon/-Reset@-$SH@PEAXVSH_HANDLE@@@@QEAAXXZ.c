/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1400A5D74
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140005250 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     CheckAdminMembershipFromLUAToken @ 0x1400A5F38 (CheckAdminMembershipFromLUAToken.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x1400A701C (GetLockoutUserInfoFromAuthInfoActual.c)
 *     IsUserAdminFromLUAToken @ 0x1400A7758 (IsUserAdminFromLUAToken.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SH<void *,SH_HANDLE>::Reset(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
