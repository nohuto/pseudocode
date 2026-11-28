/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002F2E4
 * Callers:
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18008FEF4 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801492E0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     _lambda_a962c9c438a7fd675b2a3356aee8729c_::operator() @ 0x180154404 (_lambda_a962c9c438a7fd675b2a3356aee8729c_--operator().c)
 *     ?Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180222FD0 (-Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18023061C (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180244744 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ??$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBJ_N@Z @ 0x1803087F4 (--$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18030D410 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     std::_Func_impl_no_alloc__lambda_100b6ba9d3f7e54d35c6871a42e47c4b__bool_long_::_Do_call @ 0x18030EC60 (std--_Func_impl_no_alloc__lambda_100b6ba9d3f7e54d35c6871a42e47c4b__bool_long_--_Do_call.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031A030 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180323D40 (-Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180324420 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18032A3A0 (-ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     _lambda_471edc666585b673d2adcb8d0b2655ae_::operator() @ 0x18032A594 (_lambda_471edc666585b673d2adcb8d0b2655ae_--operator().c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18032A734 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032B8A0 (-Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032D260 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     _lambda_2d4a8d3f48e908cf768c47274b6892e2_::operator() @ 0x18032E51C (_lambda_2d4a8d3f48e908cf768c47274b6892e2_--operator().c)
 *     ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x1803300D0 (-QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V-$basic_st.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x1803309BC (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_1803309BC.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     swprintf_s @ 0x180169C7C (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
_WORD *__fastcall Microsoft::Diagnostics::WideStringStream::operator<<(_WORD *Src, unsigned int a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // r9
  const wchar_t *v5; // r8
  int v6; // eax
  unsigned __int64 v7; // rdx
  wchar_t *v8; // rcx
  __int16 v10; // cx
  wchar_t *v11; // [rsp+20h] [rbp-19h]
  __int64 v12; // [rsp+28h] [rbp-11h]
  wchar_t *Format[3]; // [rsp+30h] [rbp-9h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp+Fh]
  wchar_t Buffer[8]; // [rsp+50h] [rbp+17h] BYREF
  __int128 v16; // [rsp+60h] [rbp+27h]
  __int64 v17; // [rsp+70h] [rbp+37h]
  __int16 v18; // [rsp+78h] [rbp+3Fh]

  v11 = L"%ld";
  *(_OWORD *)Buffer = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v3 = 7LL;
  v14 = 7LL;
  v4 = 3LL;
  Format[2] = (wchar_t *)3;
  LODWORD(Format[0]) = *(_DWORD *)L"%ld";
  HIDWORD(Format[0]) = aLd[2];
  if ( Src[16] == 1 )
    goto LABEL_13;
  if ( Src[16] == 2 )
  {
    v10 = 111;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v5 = (const wchar_t *)Format;
    if ( v3 >= 8 )
      v5 = Format[0];
    v6 = swprintf_s(Buffer, 0x15uLL, v5, a2, v11);
    if ( v6 != -1 )
    {
      v11 = Buffer;
      v12 = v6;
      Src = (_WORD *)Microsoft::Diagnostics::WideStringStream::AppendString(Src);
    }
    if ( v14 < 8 )
      break;
    v7 = 2 * v14 + 2;
    v8 = Format[0];
    if ( v7 < 0x1000
      || (v8 = (wchar_t *)*((_QWORD *)Format[0] - 1),
          v7 = 2 * v14 + 41,
          (unsigned __int64)((char *)Format[0] - (char *)v8 - 8) <= 0x1F) )
    {
      operator delete(v8, v7);
      return Src;
    }
    _o__invalid_parameter_noinfo_noreturn(v8, v7);
LABEL_13:
    v10 = 88;
LABEL_15:
    *((_WORD *)Format + v4 - 1) = v10;
    v3 = v14;
  }
  return Src;
}
