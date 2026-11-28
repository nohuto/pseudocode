/*
 * XREFs of ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x18013FCF0
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x180002DC4 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ??$emplace_back@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip@@$$QEAU234@@Z @ 0x18013F6FC (--$emplace_back@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$allocator.c)
 *     ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@XZ @ 0x18013FC18 (-Enumerate@TipRegistryStorage@details@tip@@QEAA-AV-$vector@UTestIdentifierAndProps@_ea_18013FC18.c)
 *     ?IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x18013FDE4 (-IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 */

_QWORD *__fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::FindExpiredTestsInStorage(
        _RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 a3)
{
  tip::details::TipRegistryStorage *v3; // rbp
  unsigned int *v6; // rdx
  PVOID v7; // rdi
  unsigned int *v8; // rbx
  unsigned int v9; // edx
  __int128 v10; // xmm0
  PVOID P; // [rsp+20h] [rbp-68h] BYREF
  unsigned int *v13; // [rsp+28h] [rbp-60h]
  _BYTE v14[20]; // [rsp+40h] [rbp-48h] BYREF

  *a2 = 0LL;
  v3 = (tip::details::TipRegistryStorage *)&a1[3];
  a2[1] = 0LL;
  a2[2] = 0LL;
  tip::details::TipRegistryStorage::Enumerate(a1 + 3, &P);
  v7 = P;
  if ( P != v13 )
  {
    v8 = (unsigned int *)((char *)P + 52);
    do
    {
      if ( *(v8 - 7) )
      {
        v9 = *(v8 - 13);
        *(_OWORD *)v14 = *((_OWORD *)v8 - 3);
        tip::details::TipRegistryStorage::Delete(v3, v9, (struct _GUID *)v14);
      }
      else if ( (unsigned __int8)tip::details::IsTestTimedOut(a3, *(_QWORD *)(v8 - 3), *v8, 0LL) )
      {
        v10 = *((_OWORD *)v8 - 3);
        *(_DWORD *)v14 = *(v8 - 13);
        *(_OWORD *)&v14[4] = v10;
        std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::emplace_back<tip::details::TestIdentifier>(
          (__int64)a2,
          (__int64)v14);
      }
      v8 += 14;
      v6 = v8 - 13;
    }
    while ( v8 - 13 != v13 );
  }
  if ( v7 )
    tip::details_abi::RtlFreeFastFailOnErr(v7, v6);
  return a2;
}
