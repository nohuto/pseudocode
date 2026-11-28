/*
 * XREFs of ??$_Buynode@UViewHWNDPair@@@?$_List_buy@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewHWNDPair@@PEAX@1@PEAU21@0$$QEAUViewHWNDPair@@@Z @ 0x1801AB1C8
 * Callers:
 *     _lambda_c22b70040a9b293f14cf8b47587696cf_::operator() @ 0x1801AB7F4 (_lambda_c22b70040a9b293f14cf8b47587696cf_--operator().c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@2@PEAU32@0@Z @ 0x18008C740 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UViewSizePair@@V-$allocator@UViewSizePair@@@std.c)
 */

_QWORD *__fastcall std::_List_buy<ViewHWNDPair>::_Buynode<ViewHWNDPair>(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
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
