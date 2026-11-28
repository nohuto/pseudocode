/*
 * XREFs of ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x18010038C
 * Callers:
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x18010B29C (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180176774 (-TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 * Callees:
 *     ?TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180064FDC (-TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUI.c)
 *     ?TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180083E28 (-TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTe.c)
 *     TestReport @ 0x18011D6C0 (TestReport.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall tip2::details::FailTests<tip2::details::ProcessTestManager>(_RTL_SRWLOCK *a1, __int16 a2, int **a3)
{
  int *v3; // rsi
  int *v5; // rbx
  __int128 *v7; // rdi
  int v8; // edx
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // [rsp+30h] [rbp-99h] BYREF
  __int128 v12; // [rsp+40h] [rbp-89h]
  __int128 v13; // [rsp+50h] [rbp-79h]
  _DWORD v14[5]; // [rsp+60h] [rbp-69h] BYREF
  __int128 v15; // [rsp+74h] [rbp-55h]
  int v16; // [rsp+84h] [rbp-45h]
  char v17; // [rsp+88h] [rbp-41h]
  __int16 v18; // [rsp+8Ah] [rbp-3Fh]
  __int64 v19; // [rsp+98h] [rbp-31h]
  int v20; // [rsp+A0h] [rbp-29h]
  __int64 v21; // [rsp+A8h] [rbp-21h]
  __int128 v22; // [rsp+E0h] [rbp+17h] BYREF

  v3 = a3[1];
  v5 = *a3;
  if ( *a3 != v3 )
  {
    v7 = (__int128 *)(v5 + 1);
    do
    {
      v8 = *v5;
      v22 = *v7;
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v9 = tip2::details::ProcessTestManager::TestOpen((__int64)a1, v8, 0x200000, &v22, (__int64)&v11);
      if ( a2 != 16407 || (HIDWORD(v13) & 0x80000) == 0 )
      {
        if ( v9 )
        {
          if ( (unsigned int)tip2::details::ProcessTestManager::TestQueryData(a1, v9, 2, v12, (__int64)&v11) )
          {
            memset_0(v14, 0, 0x80uLL);
            v10 = *v7;
            v14[0] = *v5;
            v16 = DWORD1(v12);
            v14[4] = HIDWORD(v13);
            v19 = v13;
            v20 = DWORD2(v13);
            v21 = *((_QWORD *)&v12 + 1);
            v15 = v10;
            v17 = 3;
            v18 = a2;
            TestReport((struct TipReportingInfo *)v14);
          }
        }
      }
      v5 += 5;
      v7 = (__int128 *)((char *)v7 + 20);
    }
    while ( v5 != v3 );
  }
}
