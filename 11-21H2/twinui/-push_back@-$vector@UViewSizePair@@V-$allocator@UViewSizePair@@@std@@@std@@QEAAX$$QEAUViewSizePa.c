/*
 * XREFs of ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18018F9C0
 * Callers:
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x1800148B0 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18018B4D0 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18018CCB8 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18018D7C4 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x18018F93C (-_Reserve@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<ViewSizePair>::push_back(__int64 *a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rcx
  __int64 result; // rax

  v2 = (_QWORD *)a1[1];
  if ( a2 < v2 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = (unsigned __int64)a2 - *a1;
    if ( v2 == (_QWORD *)a1[2] )
    {
      std::vector<ViewSizePair>::_Reserve((__int64)a1);
      v2 = (_QWORD *)a1[1];
      v6 = *a1;
    }
    *v2 = 0LL;
    v8 = (_QWORD *)((v7 & 0xFFFFFFFFFFFFFFF0uLL) + v6);
    if ( v2 != v8 )
    {
      *v2 = *v8;
      *v8 = 0LL;
    }
    result = v8[1];
  }
  else
  {
    if ( v2 == (_QWORD *)a1[2] )
    {
      std::vector<ViewSizePair>::_Reserve((__int64)a1);
      v2 = (_QWORD *)a1[1];
    }
    *v2 = 0LL;
    if ( v2 != a2 )
    {
      *v2 = *a2;
      *a2 = 0LL;
    }
    result = a2[1];
  }
  v2[1] = result;
  a1[1] += 16LL;
  return result;
}
