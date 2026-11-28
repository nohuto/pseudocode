/*
 * XREFs of ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140098C7C
 * Callers:
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x140099174 (-HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z.c)
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140099600 (-StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006D30 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3E0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     WPP_SF_s @ 0x1400145E4 (WPP_SF_s.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B6F0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020030 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     ??3@YAXPEAX@Z @ 0x140042760 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x140043044 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x14007E4E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x140098920 (--$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEA.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x140098AD4 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z @ 0x140098BE8 (-DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z.c)
 *     ?EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG2AEAVAutoEscalationResultsList@123@@Z @ 0x1400990A0 (-EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0.c)
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x1400994E0 (-IsEnabled@WinlogonProvider@@SA_NE_K@Z.c)
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z @ 0x140099504 (-PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z.c)
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z @ 0x1400997C8 (-TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z.c)
 *     ?TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z @ 0x1400998C0 (-TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z.c)
 *     WPP_SF_ds @ 0x140099984 (WPP_SF_ds_ea_140099984.c)
 */

__int64 __fastcall CTraceCollector::EscalateScenario(CTraceCollector *this, unsigned int a2, bool a3)
{
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  char *v8; // rdi
  const wchar_t *v9; // rdx
  unsigned int v10; // ebx
  unsigned __int64 v11; // rdx
  unsigned __int8 v12; // cl
  int v13; // edi
  const char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r9
  TraceLoggingCorrelationVector *v17; // rax
  unsigned __int64 v18; // rdx
  TraceLoggingCorrelationVector *v19; // rax
  void *v20; // rcx
  struct TraceLoggingCorrelationVector *v21; // rbx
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
    if ( (int)Microsoft::Diagnostics::UtcApiWrapper::DownloadLatestSettingsForNamespace2(
                (CTraceCollector *)((char *)this + 104),
                v6,
                v7) < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
    }
    v9 = L"stableid\\LockScreenDiagnosticsStart\\complete";
  }
  else
  {
    if ( !*((_BYTE *)this + 72) )
    {
      v10 = 0;
      goto LABEL_35;
    }
    v9 = L"stableid\\LockScreenDiagnosticsStop\\complete";
    *((_BYTE *)this + 72) = 0;
    v8 = (char *)this + 104;
  }
  v41 = 0LL;
  v44 = L"_collectweretwlogs";
  v42 = 0;
  v43 = L"true";
  v13 = Microsoft::Diagnostics::UtcApiWrapper::EscalateScenarioEx(v8, v9);
  if ( v13 < 0 )
  {
    *((_BYTE *)this + 73) = 1;
    v31 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( WinlogonProvider::IsEnabled(v12, v11) )
    {
      wil::details::static_lazy<WinlogonProvider>::get(
        v32,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      WinlogonProvider::TraceCollectedWhenLocked_(v34, v31, v13, a3);
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v35 = "Start";
      if ( !a3 )
        v35 = "Stop";
      WPP_SF_ds(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)"Stop", v33, v13, (__int64)v35);
    }
    String = AllocAndLoadString(0x1773u, 0LL);
    v38 = String;
    if ( !String )
    {
      v10 = -2147024882;
      v15 = 181LL;
      v16 = 2147942414LL;
      goto LABEL_62;
    }
    v30 = StringCchPrintfW(v46, 260LL, String, (unsigned int)v13);
    v10 = v30;
    if ( v30 >= 0 )
      goto LABEL_30;
    v15 = 183LL;
    goto LABEL_61;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v14 = "Start";
    if ( !a3 )
      v14 = "Stop";
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      12LL,
      (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids,
      (__int64)v14);
  }
  if ( !a3 )
  {
    v45 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    v37 = 0;
    v40 = 0;
    WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(&v45, &v40, &v37);
    if ( v42 != 1 )
    {
      v26 = 13LL;
      v27 = 158LL;
LABEL_44:
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              v27,
              (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
              (const char *)v26);
      goto LABEL_33;
    }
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
      v10 = -2147024882;
      v15 = 168LL;
      v16 = 2147942414LL;
      goto LABEL_62;
    }
    v30 = StringCchPrintfW(v46, 260LL, v29, StringUuid);
    v10 = v30;
    if ( v30 >= 0 )
      goto LABEL_30;
    v15 = 170LL;
LABEL_61:
    v16 = (unsigned int)v30;
    goto LABEL_62;
  }
  v38 = AllocAndLoadString(0x1770u, 0LL);
  if ( v38 )
  {
    v17 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v17 )
      v19 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v17);
    else
      v19 = 0LL;
    v20 = (void *)*((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = v19;
    if ( v20 )
      operator delete(v20);
    v21 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( !v21 )
    {
      v10 = -2147024882;
      v15 = 148LL;
      v16 = 2147942414LL;
      goto LABEL_62;
    }
    if ( WinlogonProvider::IsEnabled((unsigned __int8)v20, v18) )
    {
      wil::details::static_lazy<WinlogonProvider>::get(
        v22,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      WinlogonProvider::TraceCollectionOverLockStarted_(v23, v21);
    }
LABEL_30:
    v24 = v46;
    if ( !v46[0] )
      v24 = v38;
    PublishWnfNotificationForTraceCollection(a2, v24);
    v10 = 0;
    goto LABEL_33;
  }
  v10 = -2147024882;
  v15 = 145LL;
  v16 = 2147942414LL;
LABEL_62:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
    (const char *)v16);
LABEL_33:
  if ( v41 )
    MemoryFree(v41);
LABEL_35:
  if ( v38 )
    UHHeapFree((void **)&v38);
  if ( StringUuid )
    UHHeapFree((void **)&StringUuid);
  return v10;
}
