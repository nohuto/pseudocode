/*
 * XREFs of MmUnmapViewOfSection
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     MiUnmapViewOfSection
 */

__int64 __fastcall MmUnmapViewOfSection(__int64 a1, unsigned __int64 a2)
{
  return MiUnmapViewOfSection(a1, a2, 0, 0);
}
