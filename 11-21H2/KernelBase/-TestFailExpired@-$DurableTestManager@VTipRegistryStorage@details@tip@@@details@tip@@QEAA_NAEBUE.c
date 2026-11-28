/*
 * XREFs of ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180061D50
 * Callers:
 *     ?TestExpirationTimerCallback@details@tip@@YA_NI@Z @ 0x18005FA70 (-TestExpirationTimerCallback@details@tip@@YA_NI@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180003A6C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UStor.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x180061E14 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ??$emplace_back@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip@@$$QEAU234@@Z @ 0x18013F6FC (--$emplace_back@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$allocator.c)
 *     ?IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x18013FDE4 (-IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 */

char __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestFailExpired(
        __int64 a1,
        __int64 a2)
{
  PRTL_SRWLOCK v2; // rdi
  __int64 **Ptr; // rbx
  char v5; // si
  __int64 *j; // rbx
  void *v7; // rdx
  __int64 v9; // r11
  __int64 v10; // r11
  __int128 v11; // xmm0
  __int64 **v12; // rax
  __int64 *i; // rax
  __int64 *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  PRTL_SRWLOCK v16; // [rsp+28h] [rbp-48h] BYREF
  PVOID P[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h]
  int v19; // [rsp+48h] [rbp-28h] BYREF
  __int128 v20; // [rsp+4Ch] [rbp-24h]

  v2 = tip::details::g_ptestsMachine;
  v18 = 0LL;
  *(_OWORD *)P = 0LL;
  RtlAcquireSRWLockExclusive(tip::details::g_ptestsMachine);
  Ptr = (__int64 **)v2[1].Ptr;
  v5 = 0;
  v16 = v2;
  j = *Ptr;
  while ( !*((_BYTE *)j + 25) )
  {
    v9 = *(_QWORD *)j[5];
    v15 = v9;
    while ( !*(_BYTE *)(v9 + 25) )
    {
      if ( (*(_DWORD *)(v9 + 108) & 0x100) == 0 && !*(_BYTE *)(v9 + 53) )
      {
        *(_DWORD *)(v9 + 112) += *(_DWORD *)(a2 + 28);
        if ( (unsigned __int8)tip::details::IsTestTimedOut(
                                a2,
                                *(_QWORD *)(v9 + 80),
                                *(unsigned int *)(v9 + 88),
                                *(unsigned int *)(v9 + 112)) )
        {
          v11 = *(_OWORD *)(v10 + 32);
          v19 = *((_DWORD *)j + 8);
          v20 = v11;
          std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::emplace_back<tip::details::TestIdentifier>(
            P,
            &v19);
        }
        else
        {
          v5 = 1;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>,std::_Iterator_base0>::operator++(&v15);
      v9 = v15;
    }
    v12 = (__int64 **)j[2];
    if ( *((_BYTE *)v12 + 25) )
    {
      for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v14 = *v12;
      for ( j = (__int64 *)j[2]; !*((_BYTE *)v14 + 25); v14 = (__int64 *)*v14 )
        j = v14;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v16);
  tip::details::FailTests<tip::details::DurableTestManager<tip::details::TipRegistryStorage>>(v2);
  if ( P[0] )
    tip::details_abi::RtlFreeFastFailOnErr(P[0], v7);
  return v5;
}
