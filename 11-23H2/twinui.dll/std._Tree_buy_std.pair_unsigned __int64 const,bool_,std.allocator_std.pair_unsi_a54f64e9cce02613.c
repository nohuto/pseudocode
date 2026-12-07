/*
 * XREFs of ??$_Buynode@AEAU?$pair@$$CB_K_N@std@@@?$_Tree_buy@U?$pair@$$CB_K_N@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@AEAU?$pair@$$CB_K_N@1@@Z
 * Callers:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CB_K_N@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@XZ
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned __int64 const,bool>>::_Buynode<std::pair<unsigned __int64 const,bool> &>(
        _QWORD *a1,
        _OWORD *a2)
{
  _QWORD *result; // rax

  result = std::_Tree_buy<std::pair<unsigned __int64 const,bool>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  *((_OWORD *)result + 2) = *a2;
  return result;
}
