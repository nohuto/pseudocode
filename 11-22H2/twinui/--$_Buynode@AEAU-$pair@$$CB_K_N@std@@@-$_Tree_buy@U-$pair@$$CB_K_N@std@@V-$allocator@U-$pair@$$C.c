/*
 * XREFs of ??$_Buynode@AEAU?$pair@$$CB_K_N@std@@@?$_Tree_buy@U?$pair@$$CB_K_N@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@AEAU?$pair@$$CB_K_N@1@@Z @ 0x1800C9170
 * Callers:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x1800C9478 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@_K_NU-$less@_K@std@@V-$.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CB_K_N@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@XZ @ 0x1800D146C (-_Buynode0@-$_Tree_buy@U-$pair@$$CB_K_N@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@QEAAPEA.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<unsigned __int64 const,bool>>::_Buynode<std::pair<unsigned __int64 const,bool> &>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 result; // rax

  result = std::_Tree_buy<std::pair<unsigned __int64 const,bool>>::_Buynode0();
  *(_WORD *)(result + 24) = 0;
  *(_OWORD *)(result + 32) = *a2;
  return result;
}
