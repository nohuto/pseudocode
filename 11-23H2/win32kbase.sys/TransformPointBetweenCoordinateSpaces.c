/*
 * XREFs of TransformPointBetweenCoordinateSpaces
 * Callers:
 *     <none>
 * Callees:
 *     LogicalToPhysicalDPIPoint
 *     PhysicalToLogicalDPIPoint
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall TransformPointBetweenCoordinateSpaces(_DWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  unsigned int v8; // r8d
  int v9; // ebx

  if ( a3 )
  {
    CurrentThreadDpiAwarenessContext = *(_DWORD *)(*(_QWORD *)(a3 + 40) + 288LL);
  }
  else
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  if ( a4 )
  {
    v8 = *(_DWORD *)(*(_QWORD *)(a4 + 40) + 288LL);
  }
  else
  {
    v8 = W32GetCurrentThreadDpiAwarenessContext();
  }
  if ( (((unsigned __int16)(CurrentThreadDpiAwarenessContext >> 8) ^ (unsigned __int16)(v8 >> 8)) & 0x1FF) != 0 )
  {
    v9 = LogicalToPhysicalDPIPoint(a1, a2, v8, 0LL);
    return v9 | (unsigned int)PhysicalToLogicalDPIPoint(a1, a1, CurrentThreadDpiAwarenessContext, 0LL);
  }
  else
  {
    *(_QWORD *)a1 = *a2;
    return 0LL;
  }
}
