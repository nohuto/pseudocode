/*
 * XREFs of ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x180061E14
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180061D50 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUE.c)
 * Callees:
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x180003000 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIP.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x18002ABC8 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 *     TestReport @ 0x180032840 (TestReport.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

void __fastcall tip::details::FailTests<tip::details::DurableTestManager<tip::details::TipRegistryStorage>>(
        PRTL_SRWLOCK SRWLock,
        __int16 a2,
        unsigned int **a3)
{
  unsigned int *v3; // rsi
  unsigned int *v5; // rbx
  GUID *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rax
  GUID v10; // xmm0
  __int64 v11[2]; // [rsp+30h] [rbp-99h] BYREF
  __int128 v12; // [rsp+40h] [rbp-89h]
  __int128 v13; // [rsp+50h] [rbp-79h]
  GUID v14; // [rsp+60h] [rbp-69h] BYREF
  _DWORD v15[5]; // [rsp+70h] [rbp-59h] BYREF
  GUID v16; // [rsp+84h] [rbp-45h]
  int v17; // [rsp+94h] [rbp-35h]
  char v18; // [rsp+98h] [rbp-31h]
  __int16 v19; // [rsp+9Ah] [rbp-2Fh]
  __int64 v20; // [rsp+A8h] [rbp-21h]
  int v21; // [rsp+B0h] [rbp-19h]
  __int64 v22; // [rsp+B8h] [rbp-11h]

  v3 = a3[1];
  v5 = *a3;
  if ( *a3 != v3 )
  {
    v7 = (GUID *)(v5 + 1);
    do
    {
      v8 = *v5;
      v14 = *v7;
      *(_OWORD *)v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v9 = tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestOpen(
             SRWLock,
             v8,
             0,
             &v14,
             (__int64)v11);
      if ( v9 )
      {
        if ( (unsigned int)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestQueryData(
                             SRWLock,
                             v9,
                             2,
                             v12,
                             (__int64)v11) )
        {
          memset_0(v15, 0, 0x78uLL);
          v10 = *v7;
          v15[0] = *v5;
          v17 = DWORD1(v12);
          v20 = v13;
          v21 = DWORD2(v13);
          v22 = *((_QWORD *)&v12 + 1);
          v16 = v10;
          v18 = 3;
          v19 = a2;
          TestReport((struct TipReportingInfo *)v15);
        }
      }
      v5 += 5;
      v7 = (GUID *)((char *)v7 + 20);
    }
    while ( v5 != v3 );
  }
}
