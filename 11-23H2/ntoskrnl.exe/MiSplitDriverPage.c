/*
 * XREFs of MiSplitDriverPage
 * Callers:
 *     MiProbeLeafPteAccess
 * Callees:
 *     MiMakeDriverPagesPrivate
 */

__int64 __fastcall MiSplitDriverPage(__int64 a1, unsigned __int64 a2)
{
  return MiMakeDriverPagesPrivate(a1, a2, a2, 0);
}
