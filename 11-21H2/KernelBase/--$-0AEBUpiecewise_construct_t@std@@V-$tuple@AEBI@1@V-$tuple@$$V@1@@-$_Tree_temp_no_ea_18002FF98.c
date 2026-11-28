/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBI@1@V?$tuple@$$V@1@@?$_Tree_temp_node@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@std@@QEAA@AEAU?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBI@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18002FF98
 * Callers:
 *     ??$_Try_emplace@AEBI$$V@?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@_N@1@AEBI@Z @ 0x180030FCC (--$_Try_emplace@AEBI$$V@-$map@IU-$TestCase@UProcessTestData@details@tip@@@details@tip@@U-$less@I.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 */

unsigned __int64 *__fastcall std::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *>>>::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *>>>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD **a5)
{
  _DWORD *FastFailOnErr; // rax
  _DWORD *v8; // rbx
  _DWORD *v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x38uLL, a2);
  a1[1] = (unsigned __int64)FastFailOnErr;
  v8 = FastFailOnErr;
  v9 = *a5;
  FastFailOnErr[8] = **a5;
  *((_QWORD *)FastFailOnErr + 6) = 0LL;
  *((_QWORD *)FastFailOnErr + 5) = 0LL;
  *((_QWORD *)FastFailOnErr + 6) = 0LL;
  v10 = tip::details_abi::RtlAllocateFastFailOnErr(0x88uLL, (unsigned __int64)v9);
  v11 = 0LL;
  *v10 = v10;
  v10[1] = v10;
  v10[2] = v10;
  *((_WORD *)v10 + 12) = 257;
  *((_QWORD *)v8 + 5) = v10;
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8) = a3;
  *(_QWORD *)(a1[1] + 16) = a3;
  do
    *(_BYTE *)(a1[1] + v11++ + 24) = 0;
  while ( v11 < 2 );
  return a1;
}
