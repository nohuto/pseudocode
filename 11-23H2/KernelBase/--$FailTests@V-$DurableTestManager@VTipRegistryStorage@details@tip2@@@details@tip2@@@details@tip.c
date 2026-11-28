/*
 * XREFs of ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip2@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@01@GAEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BBE10
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800D9778 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z @ 0x1800DB880 (-TestExpirationTimerCallback@details@tip2@@YA_NI@Z.c)
 * Callees:
 *     TestReport @ 0x180078B70 (TestReport.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DBA54 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DBE98 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHT.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEAA_NXZ @ 0x1800DDC48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEA.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

void __fastcall tip2::details::FailTests<tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>>(
        int a1,
        __int16 a2,
        _QWORD *a3)
{
  _DWORD *v3; // r14
  _DWORD *v5; // rbx
  __int128 *v7; // rdi
  char IsEnabled; // al
  int v9; // edx
  __int64 v10; // rax
  tip2::details *v11; // rcx
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int128 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+50h] [rbp-B0h]
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v19[5]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v20; // [rsp+84h] [rbp-7Ch]
  int v21; // [rsp+94h] [rbp-6Ch]
  char v22; // [rsp+98h] [rbp-68h]
  __int16 v23; // [rsp+9Ah] [rbp-66h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  int v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  _DWORD v27[5]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v28; // [rsp+104h] [rbp+4h]
  int v29; // [rsp+114h] [rbp+14h]
  char v30; // [rsp+118h] [rbp+18h]
  __int16 v31; // [rsp+11Ah] [rbp+1Ah]
  __int64 v32; // [rsp+128h] [rbp+28h]
  int v33; // [rsp+130h] [rbp+30h]
  __int64 v34; // [rsp+138h] [rbp+38h]

  v3 = (_DWORD *)a3[1];
  v5 = (_DWORD *)*a3;
  if ( (_DWORD *)*a3 != v3 )
  {
    v7 = (__int128 *)(v5 + 1);
    do
    {
      v18 = *v7;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Tip2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Tip2>::GetImpl'::`2'::impl);
      v9 = *v5;
      if ( IsEnabled )
      {
        v10 = tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestOpen(
                a1,
                v9,
                0x200000,
                (unsigned int)&v18,
                (__int64)&v15);
        if ( !v10
          || !(unsigned int)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestQueryData(
                              a1,
                              v10,
                              2,
                              v16,
                              (__int64)&v15) )
        {
          goto LABEL_11;
        }
        memset_0(v19, 0, 0x78uLL);
        v11 = (tip2::details *)v19;
        v12 = *v7;
        v19[0] = *v5;
        v21 = DWORD1(v16);
        v19[4] = HIDWORD(v17);
        v24 = v17;
        v25 = DWORD2(v17);
        v26 = *((_QWORD *)&v16 + 1);
        v20 = v12;
        v22 = 3;
        v23 = a2;
      }
      else
      {
        v13 = tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestOpen(
                a1,
                v9,
                0,
                (unsigned int)&v18,
                (__int64)&v15);
        if ( !v13
          || !(unsigned int)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestQueryData(
                              a1,
                              v13,
                              2,
                              v16,
                              (__int64)&v15) )
        {
          goto LABEL_11;
        }
        memset_0(v27, 0, 0x78uLL);
        v11 = (tip2::details *)v27;
        v14 = *v7;
        v27[0] = *v5;
        v29 = DWORD1(v16);
        v32 = v17;
        v33 = DWORD2(v17);
        v34 = *((_QWORD *)&v16 + 1);
        v28 = v14;
        v30 = 3;
        v31 = a2;
      }
      TestReport(v11);
LABEL_11:
      v5 += 5;
      v7 = (__int128 *)((char *)v7 + 20);
    }
    while ( v5 != v3 );
  }
}
