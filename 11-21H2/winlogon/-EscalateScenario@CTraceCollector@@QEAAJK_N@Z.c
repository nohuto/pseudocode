/*
 * XREFs of ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14008226C
 * Callers:
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x140082768 (-HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z.c)
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140082BF0 (-StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000ED00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_s @ 0x140014234 (WPP_SF_s_ea_140014234.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031F70 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAX@Z @ 0x14003BCFC (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x14003C5E4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400710B8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x140081F08 (--$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEA.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1400820C4 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z @ 0x1400821D8 (-DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z.c)
 *     ?EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG2AEAVAutoEscalationResultsList@123@@Z @ 0x140082694 (-EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0.c)
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x140082AC8 (-IsEnabled@WinlogonProvider@@SA_NE_K@Z.c)
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z @ 0x140082AEC (-PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z.c)
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z @ 0x140082D9C (-TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z.c)
 *     ?TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z @ 0x140082E84 (-TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z.c)
 *     WPP_SF_ds @ 0x140082FAC (WPP_SF_ds_ea_140082FAC.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 */

__int64 __fastcall CTraceCollector::EscalateScenario(CTraceCollector *this, unsigned int a2, bool a3)
{
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  char *v8; // rdi
  int v9; // eax
  const wchar_t *v10; // rdx
  unsigned int v11; // ebx
  unsigned __int64 v12; // rdx
  unsigned __int8 v13; // cl
  int v14; // edi
  const char *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r9
  TraceLoggingCorrelationVector *v18; // rax
  unsigned __int64 v19; // rdx
  struct TraceLoggingCorrelationVector *v20; // rdi
  void *v21; // rcx
  __int64 v22; // rcx
  WinlogonProvider *v23; // rcx
  unsigned __int16 *v24; // rdx
  __int64 v26; // r9
  __int64 v27; // rdx
  unsigned __int32 v28; // eax
  unsigned __int16 *v29; // rax
  int v30; // eax
  struct TraceLoggingCorrelationVector *v31; // rbx
  __int64 v32; // rcx
  int v33; // r8d
  WinlogonProvider *v34; // rcx
  const char *v35; // rax
  unsigned __int16 *String; // rax
  bool v37; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v38; // [rsp+58h] [rbp-A8h] BYREF
  RPC_WSTR StringUuid; // [rsp+60h] [rbp-A0h] BYREF
  int v40; // [rsp+68h] [rbp-98h] BYREF
  void *v41; // [rsp+70h] [rbp-90h]
  int v42; // [rsp+78h] [rbp-88h]
  const wchar_t *v43; // [rsp+80h] [rbp-80h]
  const wchar_t *v44; // [rsp+88h] [rbp-78h]
  struct TraceLoggingCorrelationVector *v45; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v46[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v38 = 0LL;
  StringUuid = 0LL;
  memset_0(v46, 0, 0x208uLL);
  if ( a3 )
  {
    v8 = (char *)this + 104;
    v9 = Microsoft::Diagnostics::UtcApiWrapper::DownloadLatestSettingsForNamespace2(
           (CTraceCollector *)((char *)this + 104),
           v6,
           v7);
    if ( v9 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        &WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids,
        (unsigned int)v9);
    }
    v10 = L"stableid\\LockScreenDiagnosticsStart\\complete";
  }
  else
  {
    if ( !*((_BYTE *)this + 72) )
      return 0;
    v10 = L"stableid\\LockScreenDiagnosticsStop\\complete";
    *((_BYTE *)this + 72) = 0;
    v8 = (char *)this + 104;
  }
  v41 = 0LL;
  v44 = L"_collectweretwlogs";
  v42 = 0;
  v43 = L"true";
  v14 = Microsoft::Diagnostics::UtcApiWrapper::EscalateScenarioEx(v8, v10);
  if ( v14 < 0 )
  {
    *((_BYTE *)this + 73) = 1;
    v31 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( WinlogonProvider::IsEnabled(v13, v12) )
    {
      wil::details::static_lazy<WinlogonProvider>::get(
        v32,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      WinlogonProvider::TraceCollectedWhenLocked_(v34, v31, v14, a3);
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v35 = "Start";
      if ( !a3 )
        v35 = "Stop";
      WPP_SF_ds(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)"Stop", v33, v14, (__int64)v35);
    }
    String = AllocAndLoadString(0x1773u, 0LL);
    v38 = String;
    if ( !String )
    {
      v11 = -2147024882;
      v16 = 181LL;
      v17 = 2147942414LL;
      goto LABEL_62;
    }
    v30 = StringCchPrintfW(v46, 260LL, String, (unsigned int)v14);
    v11 = v30;
    if ( v30 >= 0 )
      goto LABEL_30;
    v16 = 183LL;
    goto LABEL_61;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v15 = "Start";
    if ( !a3 )
      v15 = "Stop";
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids, v15);
  }
  if ( a3 )
  {
    v38 = AllocAndLoadString(0x1770u, 0LL);
    if ( !v38 )
    {
      v11 = -2147024882;
      v16 = 145LL;
      v17 = 2147942414LL;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
        (const char *)v17);
      goto LABEL_33;
    }
    v18 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v18 )
      v20 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v18);
    else
      v20 = 0LL;
    v21 = (void *)*((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = v20;
    if ( v21 )
    {
      operator delete(v21);
      v20 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    }
    if ( !v20 )
    {
      v11 = -2147024882;
      v16 = 148LL;
      v17 = 2147942414LL;
      goto LABEL_62;
    }
    if ( WinlogonProvider::IsEnabled((unsigned __int8)v21, v19) )
    {
      wil::details::static_lazy<WinlogonProvider>::get(
        v22,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      WinlogonProvider::TraceCollectionOverLockStarted_(v23, v20);
    }
LABEL_30:
    v24 = v46;
    if ( !v46[0] )
      v24 = v38;
    PublishWnfNotificationForTraceCollection(a2, v24);
    v11 = 0;
    goto LABEL_33;
  }
  v45 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
  v37 = 0;
  v40 = 0;
  WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(&v45, &v40, &v37);
  if ( v42 == 1 )
  {
    v28 = UuidToStringW((const UUID *)v41 + 1, &StringUuid);
    if ( v28 )
    {
      v26 = v28;
      v27 = 164LL;
      goto LABEL_44;
    }
    v29 = AllocAndLoadString(0x1771u, 0LL);
    v38 = v29;
    if ( !v29 )
    {
      v11 = -2147024882;
      v16 = 168LL;
      v17 = 2147942414LL;
      goto LABEL_62;
    }
    v30 = StringCchPrintfW(v46, 260LL, v29, StringUuid);
    v11 = v30;
    if ( v30 >= 0 )
      goto LABEL_30;
    v16 = 170LL;
LABEL_61:
    v17 = (unsigned int)v30;
    goto LABEL_62;
  }
  v26 = 13LL;
  v27 = 158LL;
LABEL_44:
  v11 = wil::details::in1diag3::Return_Win32(
          retaddr,
          v27,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
          (const char *)v26);
LABEL_33:
  if ( v41 )
    MemoryFree(v41);
  if ( v38 )
    UHHeapFree((void **)&v38);
  if ( StringUuid )
    UHHeapFree((void **)&StringUuid);
  return v11;
}
