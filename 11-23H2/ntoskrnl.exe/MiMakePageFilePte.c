/*
 * XREFs of MiMakePageFilePte
 * Callers:
 *     MiReserveWorkingSetSwapSpaceRuns
 * Callees:
 *     MiSwizzleInvalidPte
 */

__int64 __fastcall MiMakePageFilePte(__int64 a1)
{
  return MiSwizzleInvalidPte(a1 << 32);
}
