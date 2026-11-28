/*
 * XREFs of ??$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1801266C8
 * Callers:
 *     ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180176774 (-TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 * Callees:
 *     ?IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x180106A2C (-IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 *     ??$emplace_back@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAA?A_T$$QEAUTestIdentifier@details@tip2@@@Z @ 0x18010AB78 (--$emplace_back@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$allocat.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

char __fastcall tip2::details::FindExpiredTestsInVector<tip2::details::ProcessTestData>(
        __int64 a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 *v3; // rbx
  char v6; // di
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r11
  __int128 v10; // xmm0
  int v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+24h] [rbp-34h]

  v3 = *a2;
  v6 = 0;
  v7 = (__int64)&(*a2)[(_QWORD)a2[2]];
  while ( v3 != (__int64 *)v7 )
  {
    v8 = *v3;
    if ( (*(_DWORD *)(*v3 + 60) & 0x100) == 0 && !*(_BYTE *)(v8 + 5) )
    {
      *(_DWORD *)(v8 + 64) += *(_DWORD *)(a1 + 28);
      if ( tip2::details::IsTestTimedOut(a1, *(_QWORD *)(*v3 + 32), *(_DWORD *)(*v3 + 40), *(_DWORD *)(*v3 + 64)) )
      {
        v10 = *(_OWORD *)(v9 + 12);
        v12 = *(_DWORD *)(v9 + 8);
        v13 = v10;
        std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::emplace_back<tip2::details::TestIdentifier>(
          a3,
          (__int64)&v12);
      }
      else
      {
        v6 = 1;
      }
    }
    ++v3;
  }
  return v6;
}
