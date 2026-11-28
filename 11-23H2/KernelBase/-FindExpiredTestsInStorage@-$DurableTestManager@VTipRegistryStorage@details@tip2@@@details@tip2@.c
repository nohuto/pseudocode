/*
 * XREFs of ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1800D2D4C
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800D9778 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$emplace_back@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAA?A_T$$QEAUTestIdentifier@details@tip2@@@Z @ 0x1800D0248 (--$emplace_back@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$allocat.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@XZ @ 0x1800D2C74 (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps_ea_1800D2C74.c)
 *     ?IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1800D7D70 (-IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x1800DCC94 (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GU.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

__int64 *__fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::FindExpiredTestsInStorage(
        _RTL_SRWLOCK *a1,
        __int64 *a2,
        __int64 a3)
{
  unsigned int *v6; // rdx
  PVOID v7; // rdi
  unsigned int *v8; // rbx
  __int64 v9; // rdx
  __int128 v10; // xmm0
  PVOID P; // [rsp+20h] [rbp-68h] BYREF
  unsigned int *v13; // [rsp+28h] [rbp-60h]
  _BYTE v14[20]; // [rsp+40h] [rbp-48h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  tip2::details::TipRegistryStorage::Enumerate(a1 + 4, (__int64 *)&P);
  v7 = P;
  if ( P != v13 )
  {
    v8 = (unsigned int *)((char *)P + 52);
    do
    {
      v9 = *(v8 - 13);
      *(_OWORD *)v14 = *((_OWORD *)v8 - 3);
      if ( (unsigned __int8)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ValidateProps(
                              a1,
                              v9,
                              v14,
                              v8 - 7)
        && (unsigned __int8)tip2::details::IsTestTimedOut(a3, *(_QWORD *)(v8 - 3), *v8, 0LL) )
      {
        v10 = *((_OWORD *)v8 - 3);
        *(_DWORD *)v14 = *(v8 - 13);
        *(_OWORD *)&v14[4] = v10;
        std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::emplace_back<tip2::details::TestIdentifier>(
          a2,
          (__int64)v14);
      }
      v8 += 14;
      v6 = v8 - 13;
    }
    while ( v8 - 13 != v13 );
  }
  if ( v7 )
    tip2::details_abi::RtlFreeFastFailOnErr(v7, v6);
  return a2;
}
