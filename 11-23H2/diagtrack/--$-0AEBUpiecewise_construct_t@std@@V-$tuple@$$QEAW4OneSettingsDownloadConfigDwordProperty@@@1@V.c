/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18020C6F8
 * Callers:
 *     ??$_Try_emplace@W4OneSettingsDownloadConfigDwordProperty@@$$V@?$map@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@std@@_N@1@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@Z @ 0x180146ABC (--$_Try_emplace@W4OneSettingsDownloadConfigDwordProperty@@$$V@-$map@W4OneSettingsDownloadConfigD.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800C0D14 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 */

_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigDwordProperty const,std::optional<unsigned long>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigDwordProperty const,std::optional<unsigned long>>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD **a5)
{
  size_t size_of; // rax
  _QWORD *v8; // rax
  __int64 i; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = 0LL;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[1] = v8;
  *((_DWORD *)v8 + 7) = **a5;
  *((_BYTE *)v8 + 36) = 0;
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
