/*
 * XREFs of PathQualify
 * Callers:
 *     <none>
 * Callees:
 *     PathQualifyDef
 */

void __stdcall PathQualify(PWSTR psz)
{
  __int64 v1; // rdx

  PathQualifyDef((char *)psz, v1, 0LL, 0);
}
