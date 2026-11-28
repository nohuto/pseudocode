/*
 * XREFs of ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18008F708
 * Callers:
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800245E0 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x18008E9B0 (-GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18011A7B0 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x18015817C (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x180169B80 (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801E4464 (-ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802CFA50 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1802FB6A0 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V12@V_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_@@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0V10@1V_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_@@@Z @ 0x18001FD70 (--$search@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V12@V_lambda_de9c8f552fb93cdf98b.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@_K@Z @ 0x180121F8C (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x1801371E8 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(
        _QWORD *a1,
        __int128 *a2,
        __m128i *a3,
        const char *a4)
{
  char v4; // r12
  __int128 *v6; // r15
  _QWORD *v7; // rsi
  __int64 result; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  _QWORD *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rdi
  unsigned __int64 v14; // rdx
  __int64 v15; // rbx
  int v16; // [rsp+20h] [rbp-48h]
  __int128 v17; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF

  v4 = (char)a4;
  v6 = a2;
  v7 = a1;
  if ( *((_QWORD *)a2 + 1) )
  {
    try
    {
      if ( !(_BYTE)a4 )
      {
        v10 = a1[2];
        v11 = a1;
        if ( a1[3] >= 8uLL )
          v11 = (_QWORD *)*a1;
        v17 = *a2;
        if ( v10 )
        {
          v12 = (__int64)v11;
          goto LABEL_18;
        }
        goto LABEL_9;
      }
      v9 = 0LL;
LABEL_13:
      v13 = std::wstring::find<std::wstring_view,0>(a1, a2, v9);
      while ( v13 != -1 )
      {
        std::wstring::replace(v7, v13, *((_QWORD *)v6 + 1), a3->m128i_i64[0], _mm_srli_si128(*a3, 8).m128i_u64[0]);
        v14 = v13 + a3->m128i_i64[1];
        if ( v4 )
        {
          v9 = v13 + a3->m128i_i64[1];
          a2 = v6;
          a1 = v7;
          goto LABEL_13;
        }
        v10 = v7[2];
        v11 = v7;
        if ( v7[3] >= 8uLL )
          v11 = (_QWORD *)*v7;
        v17 = *v6;
        if ( v14 >= v10 )
          goto LABEL_9;
        v12 = (__int64)v11 + 2 * v14;
LABEL_18:
        v15 = (__int64)v11 + 2 * v10;
        std::search<std::_String_view_iterator<std::char_traits<wchar_t>>,std::_String_view_iterator<std::char_traits<wchar_t>>,_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_>(
          &v19,
          v12,
          v15,
          (unsigned __int16 *)v17,
          (unsigned __int16 *)(v17 + 2LL * *((_QWORD *)&v17 + 1)));
        if ( v19 == v15 )
LABEL_9:
          v13 = -1LL;
        else
          v13 = (v19 - (__int64)v11) >> 1;
      }
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x331,
                             (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
                             a4);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31C,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x80004005LL,
      v16);
    return 2147500037LL;
  }
  return result;
}
