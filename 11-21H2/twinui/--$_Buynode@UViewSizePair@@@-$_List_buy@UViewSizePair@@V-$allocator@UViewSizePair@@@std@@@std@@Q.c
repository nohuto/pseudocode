/*
 * XREFs of ??$_Buynode@UViewSizePair@@@?$_List_buy@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@1@PEAU21@0$$QEAUViewSizePair@@@Z @ 0x18018A448
 * Callers:
 *     ?SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18018EC60 (-SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@2@PEAU32@0@Z @ 0x18009905C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UViewSizePair@@V-$allocator@UViewSizePair@@@std.c)
 */

_QWORD *__fastcall std::_List_buy<ViewSizePair>::_Buynode<ViewSizePair>(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *result; // rax

  result = std::_List_alloc<0,std::_List_base_types<ViewSizePair>>::_Buynode0(a1, a2, a3);
  result[2] = 0LL;
  if ( result + 2 != a4 )
  {
    result[2] = *a4;
    *a4 = 0LL;
  }
  result[3] = a4[1];
  return result;
}
