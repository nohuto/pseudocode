/*
 * XREFs of ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip2@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x18010665C
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180175358 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1801766EC (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEB.c)
 * Callees:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18011CC9C (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18011CF6C (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHT.c)
 *     TestReport @ 0x18011D6C0 (TestReport.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall tip2::details::FailTests<tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>>(
        int a1,
        __int16 a2,
        __int64 a3)
{
  _DWORD *v3; // rsi
  _DWORD *v5; // rbx
  __int128 *v7; // rdi
  __int128 v8; // xmm0
  __int64 v9[2]; // [rsp+30h] [rbp-99h] BYREF
  __int128 v10; // [rsp+40h] [rbp-89h]
  __int128 v11; // [rsp+50h] [rbp-79h]
  __int128 v12; // [rsp+60h] [rbp-69h]
  _DWORD v13[5]; // [rsp+70h] [rbp-59h] BYREF
  __int128 v14; // [rsp+84h] [rbp-45h]
  int v15; // [rsp+94h] [rbp-35h]
  char v16; // [rsp+98h] [rbp-31h]
  __int16 v17; // [rsp+9Ah] [rbp-2Fh]
  __int64 v18; // [rsp+A8h] [rbp-21h]
  int v19; // [rsp+B0h] [rbp-19h]
  __int64 v20; // [rsp+B8h] [rbp-11h]

  v3 = *(_DWORD **)(a3 + 8);
  v5 = *(_DWORD **)a3;
  if ( *(_DWORD **)a3 != v3 )
  {
    v7 = (__int128 *)(v5 + 1);
    do
    {
      v12 = *v7;
      *(_OWORD *)v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      if ( tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestOpen(a1, (__int64)v9) )
      {
        if ( (unsigned int)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestQueryData(
                             a1,
                             (__int64)v9) )
        {
          memset_0(v13, 0, 0x80uLL);
          v8 = *v7;
          v13[0] = *v5;
          v15 = DWORD1(v10);
          v13[4] = HIDWORD(v11);
          v18 = v11;
          v19 = DWORD2(v11);
          v20 = *((_QWORD *)&v10 + 1);
          v14 = v8;
          v16 = 3;
          v17 = a2;
          TestReport((struct TipReportingInfo *)v13);
        }
      }
      v5 += 5;
      v7 = (__int128 *)((char *)v7 + 20);
    }
    while ( v5 != v3 );
  }
}
