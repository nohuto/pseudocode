/*
 * XREFs of ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x1801B026C
 * Callers:
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x180013950 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x1801ABD80 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x1801AD508 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x1801AE044 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x1801B01E8 (-_Reserve@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<ViewSizePair>::push_back(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  bool v4; // al
  __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  _QWORD *v7; // rcx
  __int64 result; // rax

  v2 = a2;
  v4 = (unsigned __int64)a2 < a1[1] && *a1 <= (unsigned __int64)a2;
  v5 = a1[2];
  if ( v4 )
  {
    v6 = (unsigned __int64)a2 - *a1;
    if ( a1[1] == v5 )
      std::vector<ViewSizePair>::_Reserve((__int64)a1);
    v2 = (_QWORD *)(*a1 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  }
  else if ( a1[1] == v5 )
  {
    std::vector<ViewSizePair>::_Reserve((__int64)a1);
  }
  v7 = (_QWORD *)a1[1];
  *v7 = 0LL;
  if ( v7 != v2 )
  {
    *v7 = *v2;
    *v2 = 0LL;
  }
  result = v2[1];
  v7[1] = result;
  a1[1] += 16LL;
  return result;
}
