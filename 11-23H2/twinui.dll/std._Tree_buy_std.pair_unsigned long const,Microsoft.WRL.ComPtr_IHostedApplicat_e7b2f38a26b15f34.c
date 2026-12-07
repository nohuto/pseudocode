/*
 * XREFs of ??$_Buynode@U?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@@Z
 * Callers:
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@AEBK@Z
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@QEAUHWND__@@I@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@2@XZ
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>::_Buynode<std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>>(
        _QWORD *a1,
        _DWORD *a2)
{
  _QWORD *v3; // r8
  _QWORD *v4; // rcx

  v3 = std::_Tree_buy<std::pair<HWND__ * const,unsigned int>>::_Buynode0(a1);
  *((_WORD *)v3 + 12) = 0;
  *((_DWORD *)v3 + 8) = *a2;
  v4 = a2 + 2;
  v3[5] = 0LL;
  if ( v3 + 5 != (_QWORD *)(a2 + 2) )
  {
    v3[5] = *v4;
    *v4 = 0LL;
  }
  return v3;
}
