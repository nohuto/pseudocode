/*
 * XREFs of KseDsHookDriverTargeted
 * Callers:
 *     <none>
 * Callees:
 *     KsepDsEventDriverLoad
 */

__int64 __fastcall KseDsHookDriverTargeted(unsigned __int16 *a1, __int64 a2, int a3, int a4, char a5)
{
  KsepDsEventDriverLoad(a1, a2, a3, a4, a5);
  return 0LL;
}
