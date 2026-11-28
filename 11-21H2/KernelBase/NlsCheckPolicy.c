/*
 * XREFs of NlsCheckPolicy @ 0x1801047A0
 * Callers:
 *     <none>
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x180103150 (CheckGroupPolicyEnabled.c)
 */

__int64 __fastcall NlsCheckPolicy(const WCHAR *a1, int a2)
{
  if ( (unsigned int)(a2 - 256) <= 1 )
  {
    if ( (unsigned int)CheckGroupPolicyEnabled(a1, a2 == 256) )
      return 1260LL;
  }
  else if ( (unsigned int)(a2 - 258) > 1 )
  {
    return 87LL;
  }
  return 0LL;
}
