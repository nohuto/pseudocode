/*
 * XREFs of NtfsGetIndexBufferExceptionFilter @ 0x1C0242CA0
 * Callers:
 *     GetIndexBuffer @ 0x1C0134560 (GetIndexBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsGetIndexBufferExceptionFilter(__int64 a1, unsigned int **a2, char a3)
{
  unsigned int v5; // edx

  v5 = **a2;
  if ( NtfsStatusDebugFlags
    && v5 != 294
    && v5
    && v5 - 298 > 1
    && v5 < 0xFFFFFFED
    && v5 != -1073741608
    && v5 != -1073741802
    && v5 != -1073741807
    && v5 + 2147483643 > 1
    && v5 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v5, 0x14286Eu);
  }
  return **a2 == -1073741697 && !a3;
}
