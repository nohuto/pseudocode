/*
 * XREFs of SetProtectedPolicy @ 0x1800B1D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __cdecl SetProtectedPolicy(LPCGUID PolicyGuid, ULONG_PTR PolicyValue, PULONG_PTR OldPolicyValue)
{
  int v3; // eax

  v3 = RtlSetProtectedPolicy((PGUID)PolicyGuid, PolicyValue, OldPolicyValue);
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60(v3);
  return 0;
}
