/*
 * XREFs of ??$_Buynode@U?$pair@_K_N@std@@@?$_Tree_buy@U?$pair@$$CB_K_N@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@$$QEAU?$pair@_K_N@1@@Z
 * Callers:
 *     ??A?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAAEA_N$$QEA_K@Z
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CB_K_N@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@XZ
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned __int64 const,bool>>::_Buynode<std::pair<unsigned __int64,bool>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax

  result = std::_Tree_buy<std::pair<unsigned __int64 const,bool>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  result[4] = *(_QWORD *)a2;
  *((_BYTE *)result + 40) = *(_BYTE *)(a2 + 8);
  return result;
}
