/*
 * XREFs of ??$FindExpiredTestsInMap@UProcessTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@01@AEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@4@@Z @ 0x180061E80
 * Callers:
 *     ?TestExpirationTimerCallback@details@tip@@YA_NI@Z @ 0x18005FA70 (-TestExpirationTimerCallback@details@tip@@YA_NI@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003240C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180084458 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBIU-$TestCase@.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ??$emplace_back@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip@@$$QEAU234@@Z @ 0x18013F6FC (--$emplace_back@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$allocator.c)
 *     ?IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x18013FDE4 (-IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 */

char __fastcall tip::details::FindExpiredTestsInMap<tip::details::ProcessTestData>(
        __int64 a1,
        __int64 **a2,
        __int64 a3)
{
  char v5; // di
  __int64 v6; // rbx
  __int64 v7; // r11
  __int64 v9; // r11
  __int128 v10; // xmm0
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  int v13; // [rsp+30h] [rbp-28h] BYREF
  __int128 v14; // [rsp+34h] [rbp-24h]

  v5 = 0;
  v6 = **a2;
  v12 = v6;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    v7 = **(_QWORD **)(v6 + 40);
    v11 = v7;
    while ( !*(_BYTE *)(v7 + 25) )
    {
      if ( (*(_DWORD *)(v7 + 108) & 0x100) == 0 && !*(_BYTE *)(v7 + 53) )
      {
        *(_DWORD *)(v7 + 112) += *(_DWORD *)(a1 + 28);
        if ( (unsigned __int8)tip::details::IsTestTimedOut(
                                a1,
                                *(_QWORD *)(v7 + 80),
                                *(unsigned int *)(v7 + 88),
                                *(unsigned int *)(v7 + 112)) )
        {
          v10 = *(_OWORD *)(v9 + 32);
          v13 = *(_DWORD *)(v6 + 32);
          v14 = v10;
          std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::emplace_back<tip::details::TestIdentifier>(
            a3,
            &v13);
        }
        else
        {
          v5 = 1;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v11);
      v7 = v11;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>>,std::_Iterator_base0>::operator++(&v12);
    v6 = v12;
  }
  return v5;
}
