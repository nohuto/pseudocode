/*
 * XREFs of ??$_Buynode@U?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@@Z @ 0x18017AB54
 * Callers:
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@AEBK@Z @ 0x18017C2C0 (--A-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@QEAUHWND__@@I@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@2@XZ @ 0x180182734 (-_Buynode0@-$_Tree_buy@U-$pair@QEAUHWND__@@I@std@@V-$allocator@U-$pair@QEAUHWND__@@I@std@@@2@@st.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>::_Buynode<std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>>(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v3; // r8
  _QWORD *v4; // rcx

  v3 = std::_Tree_buy<std::pair<HWND__ * const,unsigned int>>::_Buynode0();
  *(_WORD *)(v3 + 24) = 0;
  *(_DWORD *)(v3 + 32) = *a2;
  v4 = a2 + 2;
  *(_QWORD *)(v3 + 40) = 0LL;
  if ( (_DWORD *)(v3 + 40) != a2 + 2 )
  {
    *(_QWORD *)(v3 + 40) = *v4;
    *v4 = 0LL;
  }
  return v3;
}
