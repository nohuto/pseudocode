/*
 * XREFs of ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18003C238
 * Callers:
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18001A750 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x18011DA0C (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x180138C38 (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ?GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z @ 0x180139328 (-GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014F9E8 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801EFF00 (-ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_.c)
 *     ?GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180280074 (-GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18030B730 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180335FC8 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V12@V_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_@@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0V10@1V_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_@@@Z @ 0x1800BE020 (--$search@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V12@V_lambda_de9c8f552fb93cdf98b.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@_K@Z @ 0x1800D582C (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x1800F01A4 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(
        _QWORD *a1,
        __int64 a2,
        __m128i *a3,
        char a4)
{
  __m128i *v5; // rbx
  __int64 v6; // r15
  _QWORD *v7; // rsi
  char *v8; // r14
  __int64 v9; // rax
  char *v10; // rbx
  bool v11; // zf
  __int64 v12; // rdi
  const char *v14; // r9
  unsigned __int64 v15; // rdx
  char *v16; // r14
  unsigned __int64 v17; // rax
  char *v18; // rbx
  __int64 v19; // r8
  int v20; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v22; // [rsp+78h] [rbp+10h] BYREF
  __m128i *v23; // [rsp+80h] [rbp+18h]

  v23 = a3;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  if ( *(_QWORD *)(a2 + 8) )
  {
    if ( a4 )
    {
      v19 = 0LL;
      goto LABEL_19;
    }
    v8 = (char *)a1;
    if ( a1[3] >= 8uLL )
      v8 = (char *)*a1;
    v9 = a1[2];
    if ( !v9
      || (v10 = &v8[2 * v9],
          std::search<std::_String_view_iterator<std::char_traits<wchar_t>>,std::_String_view_iterator<std::char_traits<wchar_t>>,_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_>(
            (unsigned int)&v22,
            (_DWORD)v8,
            (_DWORD)v10,
            *(_OWORD *)a2,
            *(_QWORD *)a2 + 2LL * *(_QWORD *)(a2 + 8)),
          v11 = v22 == v10,
          v5 = v23,
          v11) )
    {
LABEL_7:
      v12 = -1LL;
      goto LABEL_8;
    }
    v12 = (v22 - v8) >> 1;
LABEL_8:
    while ( v12 != -1 )
    {
      try
      {
        std::wstring::replace(v7, v12, *(_QWORD *)(v6 + 8), v5->m128i_i64[0], _mm_srli_si128(*v5, 8).m128i_u64[0]);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x45C,
                               (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                               v14);
      }
      v15 = v12 + v5->m128i_i64[1];
      if ( a4 )
      {
        v19 = v12 + v5->m128i_i64[1];
        a2 = v6;
        a1 = v7;
LABEL_19:
        v12 = std::wstring::find<std::wstring_view,0>(a1, a2, v19);
      }
      else
      {
        v16 = (char *)v7;
        if ( v7[3] >= 8uLL )
          v16 = (char *)*v7;
        v17 = v7[2];
        if ( v15 >= v17 )
          goto LABEL_7;
        v18 = &v16[2 * v17];
        std::search<std::_String_view_iterator<std::char_traits<wchar_t>>,std::_String_view_iterator<std::char_traits<wchar_t>>,_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_>(
          (unsigned int)&v22,
          (_DWORD)v16 + 2 * v15,
          (_DWORD)v18,
          *(_OWORD *)v6,
          *(_QWORD *)v6 + 2LL * *(_QWORD *)(v6 + 8));
        if ( v22 == v18 )
          v12 = -1LL;
        else
          v12 = (v22 - v16) >> 1;
        v5 = v23;
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x447,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x80004005LL,
      v20);
    return 2147500037LL;
  }
}
