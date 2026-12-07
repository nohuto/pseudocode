/*
 * XREFs of MiIsPfnTradable
 * Callers:
 *     MiMarkNonPagedHiberPhasePte
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsPfnTradable(_DWORD *a1)
{
  return *a1 & 1;
}
