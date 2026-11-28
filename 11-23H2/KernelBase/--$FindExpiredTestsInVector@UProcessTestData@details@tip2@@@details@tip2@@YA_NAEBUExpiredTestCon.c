/*
 * XREFs of ??$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BC1C4
 * Callers:
 *     ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z @ 0x1800DB880 (-TestExpirationTimerCallback@details@tip2@@YA_NI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$emplace_back@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAA?A_T$$QEAUTestIdentifier@details@tip2@@@Z @ 0x1800D0248 (--$emplace_back@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$allocat.c)
 *     ?IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1800D7D70 (-IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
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
      if ( (unsigned __int8)tip2::details::IsTestTimedOut(
                              a1,
                              *(_QWORD *)(*v3 + 32),
                              *(unsigned int *)(*v3 + 40),
                              *(unsigned int *)(*v3 + 64)) )
      {
        v10 = *(_OWORD *)(v9 + 12);
        v12 = *(_DWORD *)(v9 + 8);
        v13 = v10;
        std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::emplace_back<tip2::details::TestIdentifier>(
          a3,
          &v12);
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
