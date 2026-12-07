/*
 * XREFs of rimExtractFrameInfoAndAbandonIncompleteFrame
 * Callers:
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     rimExtractParallelFrameInfoAndAbandonIncompleteFrame
 */

__int64 __fastcall rimExtractFrameInfoAndAbandonIncompleteFrame(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *a5,
        unsigned int *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        _WORD *a10)
{
  unsigned int v10; // r11d

  v10 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 472) + 360LL) & 2) != 0 )
  {
    return (unsigned int)rimExtractParallelFrameInfoAndAbandonIncompleteFrame(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  else
  {
    *a5 = 1;
    *a6 = 1;
    *a7 = 1;
    *a8 = 1;
    *a9 = 0;
    *a10 = 0;
  }
  return v10;
}
