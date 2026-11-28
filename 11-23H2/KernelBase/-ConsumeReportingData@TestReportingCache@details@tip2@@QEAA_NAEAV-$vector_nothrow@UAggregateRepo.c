/*
 * XREFs of ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x1800D21B0
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800DB3FC (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??$binary_search@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@std@@I@std@@YA_NV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@0@0AEBI@Z @ 0x18007F8FC (--$binary_search@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@I@std@@@std@@@std@@I@std@@Y.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800816E0 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800CEDB4 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x1800DE028 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ?ensure@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ @ 0x1800DE330 (-ensure@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ.c)
 *     ?lock_exclusive_if_not_shutting_down@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800DE898 (-lock_exclusive_if_not_shutting_down@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?reserve@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x1800DF08C (-reserve@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z.c)
 */

char __fastcall tip2::details::TestReportingCache::ConsumeReportingData(__int64 a1, __int64 *a2)
{
  tip2::details::TestReportingCache *v2; // rbp
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rsi
  char v9; // r14
  char *v10; // r9
  __int64 v11; // r15
  __int64 v12; // r13
  int v13; // r12d
  char *v14; // rdi
  _BYTE *v15; // rdx
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  _RTL_SRWLOCK *v18; // [rsp+70h] [rbp+18h] BYREF

  v17 = a1;
  v2 = tip2::details::g_ptestReportingCache;
  tip2::details::lock_exclusive_if_not_shutting_down(&v18, (char *)tip2::details::g_ptestReportingCache + 8);
  if ( (unsigned __int8)tip2::vector_nothrow<tip2::AggregateReport>::reserve(a2, *((_QWORD *)v2 + 4)) )
  {
    v4 = *((_QWORD *)v2 + 2);
    v5 = v4 + 24LL * *((_QWORD *)v2 + 4);
    while ( v4 != v5 )
    {
      if ( (unsigned __int8)tip2::vector_nothrow<tip2::AggregateReport>::ensure(a2) )
      {
        v6 = 3 * a2[2];
        v7 = *a2;
        *(_OWORD *)(v7 + 8 * v6) = *(_OWORD *)v4;
        *(_QWORD *)(v7 + 8 * v6 + 16) = *(_QWORD *)(v4 + 16);
        ++a2[2];
      }
      v4 += 24LL;
    }
    fc::vector_nothrow<fc::change_sequence>::clear((char *)v2 + 16);
    if ( v18 )
    {
      v8 = *a2;
      v9 = 0;
      v10 = (char *)*((_QWORD *)v2 + 5);
      v11 = (__int64)(*((_QWORD *)v2 + 6) - (_QWORD)v10) >> 2;
      v12 = *a2 + 24 * a2[2];
      if ( *a2 != v12 )
      {
        do
        {
          v13 = 16777619 * (*(_DWORD *)(v8 + 8) ^ *(_DWORD *)(v8 + 12));
          v14 = v10;
          LODWORD(v17) = v13;
          if ( !std::binary_search<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned int>>>,unsigned int>(
                  v10,
                  &v10[4 * v11],
                  &v17) )
          {
            v15 = (_BYTE *)*((_QWORD *)v2 + 6);
            if ( v15 == *((_BYTE **)v2 + 7) )
            {
              std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
                (const void **)v2 + 5,
                v15,
                &v17);
            }
            else
            {
              *(_DWORD *)v15 = v13;
              *((_QWORD *)v2 + 6) += 4LL;
            }
            v14 = (char *)*((_QWORD *)v2 + 5);
            v9 = 1;
          }
          v8 += 24LL;
          v10 = v14;
        }
        while ( v8 != v12 );
        if ( v9 )
          std::_Sort_unchecked<unsigned int *,std::less<void>>(
            v14,
            *((char **)v2 + 6),
            (__int64)(*((_QWORD *)v2 + 6) - (_QWORD)v14) >> 2,
            0LL);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v18);
    return 1;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v18);
    return 0;
  }
}
