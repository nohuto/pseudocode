/*
 * XREFs of NtfsCatchCorruptionExceptionFilter @ 0x1C0244ABC
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsCatchCorruptionExceptionFilter(unsigned int **a1)
{
  unsigned int v2; // edx
  unsigned int v3; // ecx

  v2 = **a1;
  if ( NtfsStatusDebugFlags
    && v2 != 294
    && v2
    && v2 - 298 > 1
    && v2 < 0xFFFFFFED
    && v2 != -1073741608
    && v2 != -1073741802
    && v2 != -1073741807
    && v2 + 2147483643 > 1
    && v2 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v2, 0x46014Eu);
  }
  v3 = **a1;
  return v3 == -1073741566 || v3 == -1073741774 || v3 == -1073741741;
}
