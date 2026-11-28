/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CB_K_N@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@XZ @ 0x1800D146C
 * Callers:
 *     ??$_Buynode@AEAU?$pair@$$CB_K_N@std@@@?$_Tree_buy@U?$pair@$$CB_K_N@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@AEAU?$pair@$$CB_K_N@1@@Z @ 0x1800C9170 (--$_Buynode@AEAU-$pair@$$CB_K_N@std@@@-$_Tree_buy@U-$pair@$$CB_K_N@std@@V-$allocator@U-$pair@$$C.c)
 *     ??$_Buynode@U?$pair@$$CB_K_N@std@@@?$_Tree_buy@U?$pair@$$CB_K_N@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@$$QEAU?$pair@$$CB_K_N@1@@Z @ 0x1800C9288 (--$_Buynode@U-$pair@$$CB_K_N@std@@@-$_Tree_buy@U-$pair@$$CB_K_N@std@@V-$allocator@U-$pair@$$CB_K.c)
 *     ??$_Buynode@U?$pair@_K_N@std@@@?$_Tree_buy@U?$pair@$$CB_K_N@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@$$QEAU?$pair@_K_N@1@@Z @ 0x1800C92D8 (--$_Buynode@U-$pair@_K_N@std@@@-$_Tree_buy@U-$pair@$$CB_K_N@std@@V-$allocator@U-$pair@$$CB_K_N@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned __int64 const,bool>>::_Buynode0(_QWORD *a1)
{
  _QWORD *result; // rax

  result = operator new(0x30uLL);
  if ( !result )
    std::_Xbad_alloc();
  *result = *a1;
  result[1] = *a1;
  result[2] = *a1;
  return result;
}
