/*
 * XREFs of ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18011F928
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180073310 (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?lock_exclusive_if_not_shutting_down@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800E15C0 (-lock_exclusive_if_not_shutting_down@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??$binary_search@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@std@@I@std@@YA_NV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@0@0AEBI@Z @ 0x1800FBEB4 (--$binary_search@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@I@std@@@std@@@std@@I@std@@Y.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z @ 0x180102158 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x180106C68 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ?ensure@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ @ 0x18011F6E0 (-ensure@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ.c)
 *     ?reserve@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x18011FAC0 (-reserve@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 */

char __fastcall tip2::details::TestReportingCache::ConsumeReportingData(_RTL_SRWLOCK *a1, __int64 *a2)
{
  tip2::details::TestReportingCache *v2; // rbp
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rax
  _RTL_SRWLOCK *v8; // rbx
  __int64 v9; // r14
  _DWORD **v10; // rdi
  char v11; // r15
  __int64 v12; // r12
  __int64 v13; // r13
  _DWORD *v14; // rcx
  int v15; // esi
  _DWORD *v16; // rdx
  _BYTE *v17; // rdx
  PRTL_SRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  SRWLock = a1;
  v2 = tip2::details::g_ptestReportingCache;
  tip2::details::lock_exclusive_if_not_shutting_down(&SRWLock, (_RTL_SRWLOCK *)tip2::details::g_ptestReportingCache + 1);
  if ( (unsigned __int8)tip2::vector_nothrow<tip2::AggregateReport>::reserve(a2, *((_QWORD *)v2 + 4)) )
  {
    v4 = *((_QWORD *)v2 + 2);
    v5 = v4 + 24LL * *((_QWORD *)v2 + 4);
    while ( v4 != v5 )
    {
      if ( tip2::vector_nothrow<tip2::AggregateReport>::ensure((__int64)a2) )
      {
        v6 = 3 * a2[2];
        v7 = *a2;
        *(_OWORD *)(v7 + 8 * v6) = *(_OWORD *)v4;
        *(_QWORD *)(v7 + 8 * v6 + 16) = *(_QWORD *)(v4 + 16);
        ++a2[2];
      }
      v4 += 24LL;
    }
    tip2::vector_nothrow<unsigned int>::clear((char *)v2 + 16);
    v8 = SRWLock;
    if ( SRWLock )
    {
      v9 = *a2;
      v10 = (_DWORD **)((char *)v2 + 40);
      v11 = 0;
      v12 = (__int64)(*((_QWORD *)v2 + 6) - *((_QWORD *)v2 + 5)) >> 2;
      v13 = *a2 + 24 * a2[2];
      if ( *a2 != v13 )
      {
        do
        {
          v14 = *v10;
          v15 = 16777619 * (*(_DWORD *)(v9 + 8) ^ *(_DWORD *)(v9 + 12));
          v16 = &(*v10)[v12];
          LODWORD(SRWLock) = v15;
          if ( !std::binary_search<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned int>>>,unsigned int>(
                  v14,
                  v16,
                  &SRWLock) )
          {
            v17 = (_BYTE *)*((_QWORD *)v2 + 6);
            if ( v17 == *((_BYTE **)v2 + 7) )
            {
              std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
                (__int64)v2 + 40,
                v17,
                &SRWLock);
            }
            else
            {
              *(_DWORD *)v17 = v15;
              *((_QWORD *)v2 + 6) += 4LL;
            }
            v11 = 1;
          }
          v9 += 24LL;
        }
        while ( v9 != v13 );
        if ( v11 )
          std::_Sort_unchecked<unsigned int *,std::less<void>>(
            *((char **)v2 + 5),
            *((char **)v2 + 6),
            (__int64)(*((_QWORD *)v2 + 6) - *((_QWORD *)v2 + 5)) >> 2,
            0LL);
      }
      if ( v8 )
        RtlReleaseSRWLockExclusive(v8);
    }
    return 1;
  }
  else
  {
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return 0;
  }
}
