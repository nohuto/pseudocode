/*
 * XREFs of ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1801066DC
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180175358 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008297C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x180106808 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     ?IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x180106A2C (-IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 *     ??$emplace_back@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAA?A_T$$QEAUTestIdentifier@details@tip2@@@Z @ 0x18010AB78 (--$emplace_back@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$allocat.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@XZ @ 0x180124500 (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps_ea_180124500.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

_QWORD *__fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::FindExpiredTestsInStorage(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  tip2::details::TipRegistryStorage *v3; // rbp
  unsigned int *v6; // rdx
  unsigned int *v7; // rbx
  unsigned int v8; // edx
  __int128 v10; // xmm0
  unsigned int *P; // [rsp+20h] [rbp-68h]
  unsigned int *v12; // [rsp+28h] [rbp-60h]
  _BYTE v13[20]; // [rsp+40h] [rbp-48h] BYREF

  *a2 = 0LL;
  v3 = (tip2::details::TipRegistryStorage *)(a1 + 32);
  a2[1] = 0LL;
  a2[2] = 0LL;
  tip2::details::TipRegistryStorage::Enumerate((tip2::details::TipRegistryStorage *)(a1 + 32));
  if ( P != v12 )
  {
    v7 = P + 13;
    do
    {
      if ( *(v7 - 7) )
      {
        v8 = *(v7 - 13);
        *(_OWORD *)v13 = *((_OWORD *)v7 - 3);
        tip2::details::TipRegistryStorage::Delete(v3, v8, (struct _GUID *)v13);
      }
      else if ( (unsigned __int8)tip2::details::IsTestTimedOut(a3, *(_QWORD *)(v7 - 3), *v7, 0LL) )
      {
        v10 = *((_OWORD *)v7 - 3);
        *(_DWORD *)v13 = *(v7 - 13);
        *(_OWORD *)&v13[4] = v10;
        std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::emplace_back<tip2::details::TestIdentifier>(
          a2,
          v13);
      }
      v7 += 14;
      v6 = v7 - 13;
    }
    while ( v7 - 13 != v12 );
  }
  if ( P )
    tip2::details_abi::RtlFreeFastFailOnErr(P, v6);
  return a2;
}
