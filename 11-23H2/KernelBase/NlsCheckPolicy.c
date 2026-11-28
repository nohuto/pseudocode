/*
 * XREFs of NlsCheckPolicy @ 0x180137290
 * Callers:
 *     <none>
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x180135C10 (CheckGroupPolicyEnabled.c)
 */

__int64 __fastcall NlsCheckPolicy(const WCHAR *a1, int a2)
{
  if ( (unsigned int)(a2 - 256) <= 1 )
    return (unsigned int)CheckGroupPolicyEnabled(a1, a2 == 256) != 0 ? 0x4EC : 0;
  if ( (unsigned int)(a2 - 258) <= 1 )
    return 0LL;
  return 87LL;
}
