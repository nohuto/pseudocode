/*
 * XREFs of DecPaintCount
 * Callers:
 *     ?GetNCUpdateRgn@@YAPEAUHRGN__@@PEAUtagWND@@H@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 *     ClrFTrueVis
 *     InternalInvalidate3
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall DecPaintCount(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( (*(_DWORD *)(v1 + 608))-- == 1 )
  {
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v1 + 456) + 8LL), 0xFFFFFFDF);
    result = *(_QWORD *)(v1 + 456);
    _InterlockedAnd((volatile signed __int32 *)(result + 4), 0xFFFFFFDF);
  }
  return result;
}
