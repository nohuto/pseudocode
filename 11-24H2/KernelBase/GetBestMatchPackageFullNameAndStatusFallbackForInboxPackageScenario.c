/*
 * XREFs of GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x1801481A4
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002538 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002600 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD38C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800F532C (_tlgKeywordOn.c)
 *     ??$set_flag_value@PEAG@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z @ 0x180146FDC (--$set_flag_value@PEAG@-$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180147228 (--1-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTe.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@1@XZ @ 0x1801473B8 (--C-$tip_test@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@d.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014795C (GetBestMatchPackageFullNameAndStatus.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180149488 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18014A480 (-close@-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioT.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014B468 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

__int64 __fastcall GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario(
        unsigned __int16 *a1,
        unsigned int *a2,
        void **a3,
        char *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int BestMatchPackageFullNameAndStatus; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rbx
  const char *v23; // rdx
  const char *v24; // rax
  char *v25; // [rsp+28h] [rbp-38h]
  const WCHAR *v26[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !a5 )
  {
    v10 = -2147024809;
    v11 = 1476LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v10);
    return v10;
  }
  if ( *a3 )
  {
    v10 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5CB,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL,
      (unsigned __int64)"GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario: bestMatchPackageFullName sh"
                        "ould be null when calling this function",
      v25);
    return v10;
  }
  v13 = LogInboxPackagePreRegisterInfoFromRegistry(a1);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5CF,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v13);
  v14 = a5;
  *a2 = 0;
  *a4 = 0;
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
                v14,
                &a6)
           + 287) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>((void **)&a6);
  if ( *(_DWORD *)g_hKernelbaseFallbackProvider > 5u && tlgKeywordOn(g_hKernelbaseFallbackProvider, 0x400000000000LL) )
  {
    a6 = 0x1000000LL;
    v26[0] = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v15,
      (__int64)&unk_18036A738,
      v16,
      v17,
      v26,
      (__int64)&a6);
  }
  BestMatchPackageFullNameAndStatus = GetBestMatchPackageFullNameAndStatus(a1, a2, a3, 1, a4, 1, 0LL, 0LL, 0LL);
  v10 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x5E3,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)BestMatchPackageFullNameAndStatus,
          (__int64)"AddDependencyToProcessPackageGraph failed with an error when looking for packageFamilyName = %ls)",
          (const char *)a1);
  if ( (v10 & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)g_hKernelbaseFallbackProvider > 2u )
    {
      if ( tlgKeywordOn(g_hKernelbaseFallbackProvider, 0x400000000000LL) )
      {
        a6 = 0x1000000LL;
        LODWORD(a5) = v10;
        v26[0] = a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v19,
          (__int64)&unk_18036A7C8,
          v20,
          v21,
          v26,
          (__int64)&a5,
          (__int64)&a6);
      }
    }
    v11 = 1520LL;
    goto LABEL_3;
  }
  if ( *a3 )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
      a5,
      &a6);
    v22 = a6;
    *(_BYTE *)(a6 + 288) = 1;
    v24 = tip2::details::reason_string(
            (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::bestMatchPackageFullNameFlag",
            v23);
    tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>(
      v22 + 8,
      6LL,
      (__int64)v24,
      (const unsigned __int16 *)*a3);
    *(_DWORD *)(v22 + 344) = *a2;
    *(_BYTE *)(v22 + 278) = *a4;
    tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&a6);
    tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>((void **)&a6);
  }
  return 0LL;
}
