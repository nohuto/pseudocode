/*
 * XREFs of ?Record@TestReportingCache@details@tip@@QEAA?AV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@XZ @ 0x1800334BC
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800330B4 (-SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ?lock_exclusive_if_not_shutting_down@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x180033104 (-lock_exclusive_if_not_shutting_down@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@1@@Z @ 0x1800331B4 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBUAggregateReportId@details@tip@@UAggregate.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006122C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAggregateRep.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800844A0 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800854CC (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 */

__int64 **__fastcall tip::details::TestReportingCache::Record(__int64 a1, __int64 **a2)
{
  tip::details::TestReportingCache *v2; // rsi
  unsigned __int64 v4; // rdx
  _QWORD *FastFailOnErr; // rax
  __int64 *v6; // rcx
  _QWORD *v7; // rbx
  unsigned int **v9; // rbx
  char v10; // r10
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned int *v14; // r8
  unsigned int v15; // r9d
  __int64 v16; // r11
  unsigned int *v17; // rdx
  unsigned int *v18; // rax
  __int64 v19; // [rsp+40h] [rbp+8h] BYREF
  __int64 v20; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v21; // [rsp+50h] [rbp+18h] BYREF

  v19 = a1;
  v2 = tip::details::g_ptestReportingCache;
  tip::details::lock_exclusive_if_not_shutting_down(&v21, (RTL_SRWLOCK *)tip::details::g_ptestReportingCache + 1);
  *a2 = 0LL;
  a2[1] = 0LL;
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x38uLL, v4);
  *FastFailOnErr = FastFailOnErr;
  FastFailOnErr[1] = FastFailOnErr;
  FastFailOnErr[2] = FastFailOnErr;
  *((_WORD *)FastFailOnErr + 12) = 257;
  *a2 = FastFailOnErr;
  *a2 = (__int64 *)*((_QWORD *)v2 + 2);
  *((_QWORD *)v2 + 2) = FastFailOnErr;
  v6 = a2[1];
  a2[1] = (__int64 *)*((_QWORD *)v2 + 3);
  *((_QWORD *)v2 + 3) = v6;
  v7 = (_QWORD *)*((_QWORD *)v2 + 2);
  std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *>>>(
    (__int64)v2 + 16,
    (__int64)v2 + 16,
    v7[1]);
  v7[1] = v7;
  *v7 = v7;
  v7[2] = v7;
  *((_QWORD *)v2 + 3) = 0LL;
  if ( v21 )
  {
    v9 = (unsigned int **)((char *)v2 + 32);
    v10 = 0;
    v11 = (__int64)(*((_QWORD *)v2 + 5) - *((_QWORD *)v2 + 4)) >> 2;
    v12 = **a2;
    v20 = v12;
    while ( !*(_BYTE *)(v12 + 25) )
    {
      v13 = v11;
      v14 = *v9;
      v15 = 16777619 * (*(_DWORD *)(v12 + 36) ^ *(_DWORD *)(v12 + 40));
      v16 = (__int64)&(*v9)[v11];
      LODWORD(v19) = v15;
      while ( (__int64)v13 > 0 )
      {
        v18 = &v14[v13 >> 1];
        if ( *v18 < v15 )
        {
          v14 = v18 + 1;
          v13 += -1LL - (v13 >> 1);
        }
        else
        {
          v13 >>= 1;
        }
      }
      if ( v14 == (unsigned int *)v16 || v15 < *v14 )
      {
        v17 = (unsigned int *)*((_QWORD *)v2 + 5);
        if ( v17 == *((unsigned int **)v2 + 6) )
        {
          std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
            (char *)v2 + 32,
            v17,
            &v19);
        }
        else
        {
          *v17 = v15;
          *((_QWORD *)v2 + 5) += 4LL;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>,std::_Iterator_base0>::operator++(&v20);
      v12 = v20;
    }
    if ( v10 )
      std::_Sort_unchecked<unsigned int *,std::less<void>>(
        *v9,
        *((_QWORD *)v2 + 5),
        (__int64)(*((_QWORD *)v2 + 5) - (_QWORD)*v9) >> 2,
        0LL);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
  return a2;
}
