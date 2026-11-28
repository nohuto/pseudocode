/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18011F0F8
 * Callers:
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x1800ACF00 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     _lambda_a962c9c438a7fd675b2a3356aee8729c_::operator() @ 0x1800AEAD8 (_lambda_a962c9c438a7fd675b2a3356aee8729c_--operator().c)
 *     ?Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180217BC0 (-Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180224450 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1802383F0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x18023A994 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ??$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBJ_N@Z @ 0x1802C8118 (--$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802CFA50 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     std::_Func_impl_no_alloc__lambda_100b6ba9d3f7e54d35c6871a42e47c4b__bool_long_::_Do_call @ 0x1802D1290 (std--_Func_impl_no_alloc__lambda_100b6ba9d3f7e54d35c6871a42e47c4b__bool_long_--_Do_call.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802DCB90 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E6E50 (-Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E7540 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802ED790 (-ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     _lambda_471edc666585b673d2adcb8d0b2655ae_::operator() @ 0x1802ED998 (_lambda_471edc666585b673d2adcb8d0b2655ae_--operator().c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1802EDB48 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802EEE20 (-Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F0930 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     _lambda_2d4a8d3f48e908cf768c47274b6892e2_::operator() @ 0x1802F1C6C (_lambda_2d4a8d3f48e908cf768c47274b6892e2_--operator().c)
 *     ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x1802F3B20 (-QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V-$basic_st.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x1802F4418 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_1802F4418.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     swprintf_s @ 0x18017A3FC (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
__int16 *__fastcall Microsoft::Diagnostics::WideStringStream::operator<<(__int16 *Src, unsigned int a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // r8
  const wchar_t *v5; // r8
  int v6; // eax
  __int64 v7; // r8
  const char *v8; // r9
  unsigned __int64 v10; // rdx
  wchar_t *v11; // rcx
  __int16 v12; // cx
  __m128i v13; // [rsp+20h] [rbp-19h] BYREF
  wchar_t *Format[3]; // [rsp+30h] [rbp-9h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp+Fh]
  wchar_t Buffer[8]; // [rsp+50h] [rbp+17h] BYREF
  __int128 v17; // [rsp+60h] [rbp+27h]
  __int64 v18; // [rsp+70h] [rbp+37h]
  __int16 v19; // [rsp+78h] [rbp+3Fh]

  *(_OWORD *)Buffer = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v3 = 7LL;
  v15 = 7LL;
  v4 = 3LL;
  Format[2] = (wchar_t *)3;
  LODWORD(Format[0]) = *(_DWORD *)L"%ld";
  HIDWORD(Format[0]) = aLd[2];
  if ( Src[16] == 1 )
    goto LABEL_13;
  if ( Src[16] == 2 )
  {
    v12 = 111;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v5 = (const wchar_t *)Format;
    if ( v3 >= 8 )
      v5 = Format[0];
    v6 = swprintf_s(Buffer, 0x15uLL, v5, a2);
    if ( v6 != -1 )
    {
      v13.m128i_i64[0] = (__int64)Buffer;
      v13.m128i_i64[1] = v6;
      Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v13, v7, v8);
    }
    if ( v15 < 8 )
      break;
    v10 = 2 * v15 + 2;
    v11 = Format[0];
    if ( v10 < 0x1000
      || (v11 = (wchar_t *)*((_QWORD *)Format[0] - 1),
          v10 = 2 * v15 + 41,
          (unsigned __int64)((char *)Format[0] - (char *)v11 - 8) <= 0x1F) )
    {
      operator delete(v11, v10);
      return Src;
    }
    _o__invalid_parameter_noinfo_noreturn(v11, v10);
LABEL_13:
    v12 = 88;
LABEL_15:
    *((_WORD *)Format + v4 - 1) = v12;
    v3 = v15;
  }
  return Src;
}
