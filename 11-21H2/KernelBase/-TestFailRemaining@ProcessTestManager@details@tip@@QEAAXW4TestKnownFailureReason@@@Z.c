/*
 * XREFs of ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x180032FF4
 * Callers:
 *     ??$InitGlobalWithStorage@VProcessTestManager@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVProcessTestManager@0tip@@@Z @ 0x180034570 (--$InitGlobalWithStorage@VProcessTestManager@details@tip@@$$V@details@wil@@YAXW4WilInitializeCom.c)
 *     ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x18005FCD0 (-PsmStateChangeNotificationHandler@@YAXEPEAX0@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003240C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 *     ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x180032F88 (--$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV-$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180084458 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBIU-$TestCase@.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ??$emplace_back@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip@@$$QEAU234@@Z @ 0x18013F6FC (--$emplace_back@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$allocator.c)
 */

void __fastcall tip::details::ProcessTestManager::TestFailRemaining(_RTL_SRWLOCK *a1, __int16 a2)
{
  __int64 *Ptr; // rbx
  __int64 v5; // rbx
  void *v6; // rdx
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h] BYREF
  _RTL_SRWLOCK *v11; // [rsp+30h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h]
  int v14; // [rsp+50h] [rbp-20h] BYREF
  __int128 v15; // [rsp+54h] [rbp-1Ch]

  v13 = 0LL;
  *(_OWORD *)P = 0LL;
  RtlAcquireSRWLockExclusive(a1);
  Ptr = (__int64 *)a1[1].Ptr;
  v11 = a1;
  v5 = *Ptr;
  v10 = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    v7 = **(_QWORD **)(v5 + 40);
    v9 = v7;
    while ( !*(_BYTE *)(v7 + 25) )
    {
      if ( (*(_DWORD *)(v7 + 108) & 0x100) == 0 )
      {
        v8 = *(_OWORD *)(v7 + 32);
        v14 = *(_DWORD *)(v5 + 32);
        v15 = v8;
        std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::emplace_back<tip::details::TestIdentifier>(
          P,
          &v14);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v9);
      v7 = v9;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>>,std::_Iterator_base0>::operator++(&v10);
    v5 = v10;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v11);
  tip::details::FailTests<tip::details::ProcessTestManager>((__int64)a1, a2, (unsigned int **)P);
  if ( P[0] )
    tip::details_abi::RtlFreeFastFailOnErr(P[0], v6);
}
