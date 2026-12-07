/*
 * XREFs of AllocFreeTmpBuffer
 * Callers:
 *     NtGdiExtCreateRegion
 *     NtGdiGetRegionData
 *     NtGdiOpenDCW
 *     NtGdiPolyPolyDraw
 * Callees:
 *     AllocThreadBufferWithTag
 */

unsigned __int64 *__fastcall AllocFreeTmpBuffer(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  __int64 v3; // rdx

  v1 = a1;
  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  if ( v1 > 0x1000 )
  {
    return AllocThreadBufferWithTag(v1, 0x706D5447u, 0);
  }
  v3 = _InterlockedExchange64(*(volatile __int64 **)(v2 + 2360), 0LL);
  if ( !v3 )
  {
    return AllocThreadBufferWithTag(v1, 0x706D5447u, 0);
  }
  return (unsigned __int64 *)v3;
}
