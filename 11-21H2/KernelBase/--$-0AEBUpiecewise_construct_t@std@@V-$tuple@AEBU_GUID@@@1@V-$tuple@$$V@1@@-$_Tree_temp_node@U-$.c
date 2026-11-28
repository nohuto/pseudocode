/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@std@@QEAA@AEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180005E58
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180005D60 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U-$all.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

unsigned __int64 *__fastcall std::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::StoredTestData>,void *>>>::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::StoredTestData>,void *>>>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        _OWORD **a5)
{
  _OWORD *FastFailOnErr; // rax
  _OWORD *v8; // rbx
  __int64 v9; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x90uLL, a2);
  a1[1] = (unsigned __int64)FastFailOnErr;
  v8 = FastFailOnErr;
  FastFailOnErr[2] = **a5;
  memset_0((char *)FastFailOnErr + 52, 0, 0x5CuLL);
  *((_DWORD *)v8 + 12) = 0;
  *((_WORD *)v8 + 26) = 1;
  v9 = 0LL;
  *((_DWORD *)v8 + 14) = 0;
  *(_OWORD *)((char *)v8 + 60) = 0LL;
  *((_QWORD *)v8 + 10) = 0LL;
  *((_DWORD *)v8 + 22) = 0;
  *((_QWORD *)v8 + 12) = 0LL;
  *((_QWORD *)v8 + 13) = 0LL;
  *((_DWORD *)v8 + 28) = 0;
  *((_QWORD *)v8 + 15) = 0LL;
  *((_QWORD *)v8 + 16) = 0LL;
  *((_DWORD *)v8 + 34) = 0;
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8) = a3;
  *(_QWORD *)(a1[1] + 16) = a3;
  do
    *(_BYTE *)(a1[1] + v9++ + 24) = 0;
  while ( v9 < 2 );
  return a1;
}
