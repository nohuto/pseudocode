/*
 * XREFs of ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BBFE0
 * Callers:
 *     ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z @ 0x1800DB880 (-TestExpirationTimerCallback@details@tip2@@YA_NI@Z.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800DB988 (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 * Callees:
 *     TestReport @ 0x180078B70 (TestReport.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DBD2C (-TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUI.c)
 *     ?TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DC064 (-TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTe.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEAA_NXZ @ 0x1800DDC48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEA.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

void __fastcall tip2::details::FailTests<tip2::details::ProcessTestManager>(__int64 a1, __int16 a2, unsigned int **a3)
{
  unsigned int *v3; // r14
  unsigned int *v5; // rbx
  __int128 *v7; // rdi
  char IsEnabled; // al
  __int64 v9; // rdx
  __int64 v10; // rax
  tip2::details *v11; // rcx
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int128 v14; // xmm0
  _BYTE v15[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+50h] [rbp-B0h]
  _DWORD v18[5]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v19; // [rsp+74h] [rbp-8Ch]
  int v20; // [rsp+84h] [rbp-7Ch]
  char v21; // [rsp+88h] [rbp-78h]
  __int16 v22; // [rsp+8Ah] [rbp-76h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  int v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  _DWORD v26[5]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v27; // [rsp+F4h] [rbp-Ch]
  int v28; // [rsp+104h] [rbp+4h]
  char v29; // [rsp+108h] [rbp+8h]
  __int16 v30; // [rsp+10Ah] [rbp+Ah]
  __int64 v31; // [rsp+118h] [rbp+18h]
  int v32; // [rsp+120h] [rbp+20h]
  __int64 v33; // [rsp+128h] [rbp+28h]
  __int128 v34; // [rsp+160h] [rbp+60h] BYREF

  v3 = a3[1];
  v5 = *a3;
  if ( *a3 != v3 )
  {
    v7 = (__int128 *)(v5 + 1);
    do
    {
      v34 = *v7;
      v16 = 0LL;
      v17 = 0LL;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Tip2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Tip2>::GetImpl'::`2'::impl);
      v9 = *v5;
      if ( IsEnabled )
      {
        v10 = tip2::details::ProcessTestManager::TestOpen(a1, v9, 0x200000LL, &v34, v15);
        if ( a2 == 16407 && (HIDWORD(v17) & 0x80000) != 0
          || !v10
          || !(unsigned int)tip2::details::ProcessTestManager::TestQueryData(a1, v10, 2LL, (unsigned int)v16, v15) )
        {
          goto LABEL_13;
        }
        memset_0(v18, 0, 0x78uLL);
        v11 = (tip2::details *)v18;
        v12 = *v7;
        v18[0] = *v5;
        v20 = DWORD1(v16);
        v18[4] = HIDWORD(v17);
        v23 = v17;
        v24 = DWORD2(v17);
        v25 = *((_QWORD *)&v16 + 1);
        v19 = v12;
        v21 = 3;
        v22 = a2;
      }
      else
      {
        v13 = tip2::details::ProcessTestManager::TestOpen(a1, v9, 0LL, &v34, v15);
        if ( !v13
          || !(unsigned int)tip2::details::ProcessTestManager::TestQueryData(a1, v13, 2LL, (unsigned int)v16, v15) )
        {
          goto LABEL_13;
        }
        memset_0(v26, 0, 0x78uLL);
        v11 = (tip2::details *)v26;
        v14 = *v7;
        v26[0] = *v5;
        v28 = DWORD1(v16);
        v31 = v17;
        v32 = DWORD2(v17);
        v33 = *((_QWORD *)&v16 + 1);
        v27 = v14;
        v29 = 3;
        v30 = a2;
      }
      TestReport(v11);
LABEL_13:
      v5 += 5;
      v7 = (__int128 *)((char *)v7 + 20);
    }
    while ( v5 != v3 );
  }
}
