/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@QEAUHWND__@@I@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@2@XZ @ 0x180182CA4
 * Callers:
 *     ??$_Buynode@U?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@@Z @ 0x18017B0C4 (--$_Buynode@U-$pair@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@-$_Tree_buy@U-$pair@$.c)
 *     ??$_Buynode@U?$pair@PEAUHWND__@@_K@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@_K@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@_K@1@@Z @ 0x1802882B0 (--$_Buynode@U-$pair@PEAUHWND__@@_K@std@@@-$_Tree_buy@U-$pair@QEAUHWND__@@_K@std@@V-$allocator@U-.c)
 *     ??$_Buynode@U?$pair@PEAUHWND__@@I@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@I@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@I@1@@Z @ 0x180292CAC (--$_Buynode@U-$pair@PEAUHWND__@@I@std@@@-$_Tree_buy@U-$pair@QEAUHWND__@@I@std@@V-$allocator@U-$p.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<HWND__ * const,unsigned int>>::_Buynode0(_QWORD *a1)
{
  _QWORD *result; // rax

  result = operator new(0x30uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    *result = *a1;
    result[1] = *a1;
    result[2] = *a1;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
