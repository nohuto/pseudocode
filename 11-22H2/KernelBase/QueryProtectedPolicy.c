/*
 * XREFs of QueryProtectedPolicy @ 0x180089950
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __cdecl QueryProtectedPolicy(LPCGUID PolicyGuid, PULONG_PTR PolicyValue)
{
  int ProtectedPolicy; // eax

  ProtectedPolicy = RtlQueryProtectedPolicy((PGUID)PolicyGuid, PolicyValue);
  if ( ProtectedPolicy >= 0 )
    return 1;
  sub_18002BF60(ProtectedPolicy);
  return 0;
}
