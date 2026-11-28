/*
 * XREFs of NtfsCatchCorruptionExceptionFilter @ 0x1C024DEBC
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCatchCorruptionExceptionFilter(unsigned int **a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // edx
  unsigned int v4; // ecx

  v1 = 0;
  v3 = **a1;
  if ( NtfsStatusDebugFlags
    && v3 != 294
    && v3
    && v3 - 298 > 1
    && v3 < 0xFFFFFFED
    && v3 != -1073741608
    && v3 != -1073741802
    && v3 != -1073741807
    && v3 + 2147483643 > 1
    && v3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v3, 0x46016Cu);
  }
  v4 = **a1;
  if ( v4 == -1073741566 || v4 == -1073741774 )
    return 1LL;
  LOBYTE(v1) = v4 == -1073741741;
  return v1;
}
