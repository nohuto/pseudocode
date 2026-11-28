/*
 * XREFs of ??1?$vector@IV?$allocator@I@std@@@std@@QEAA@XZ @ 0x180568E9C
 * Callers:
 *     __lambda_16c53df8719282c89666fc44e0c1c168_::operator()_::_1_::dtor$0 @ 0x18012CFBD (__lambda_16c53df8719282c89666fc44e0c1c168_--operator()_--_1_--dtor$0.c)
 *     _GetUnsupportedLogicalViewIdsFromSupportedViewsEnum_::_1_::dtor$0 @ 0x18056912A (_GetUnsupportedLogicalViewIdsFromSupportedViewsEnum_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<unsigned int>::~vector<unsigned int>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
