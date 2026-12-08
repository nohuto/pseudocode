/*
 * XREFs of KeCopyAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     KiCopyAffinityEx
 */

unsigned __int16 __fastcall KeCopyAffinityEx(__int64 a1, unsigned __int16 *a2)
{
  return KiCopyAffinityEx((_KSTATIC_AFFINITY_BLOCK *)a1, 0x14u, a2);
}
