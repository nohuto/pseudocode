/*
 * XREFs of ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 * Callers:
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callees:
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX@Z
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z
 *     ?EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG2AEAVAutoEscalationResultsList@123@@Z
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z
 *     ?TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z
 *     __security_check_cookie
 *     memset_0
 *     UHHeapFree
 *     WPP_SF_d
 *     WPP_SF_ds
 *     WPP_SF_s
 */

__int64 __fastcall CTraceCollector::EscalateScenario(CTraceCollector *this, int a2, char a3)
{
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  __int64 v8; // r9
  int v9; // r14d
  _QWORD *v10; // rdi
  int v11; // eax
  const wchar_t *v12; // rdx
  unsigned int v13; // ebx
  __int64 v14; // rcx
  int v15; // edi
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r9
  TraceLoggingCorrelationVector *v19; // rax
  TraceLoggingCorrelationVector *v20; // rax
  void *v21; // rcx
  struct TraceLoggingCorrelationVector *v22; // rbx
  __int64 v23; // rcx
  WinlogonProvider *v24; // rcx
  unsigned __int16 *v25; // rdx
  __int64 v27; // r9
  __int64 v28; // rdx
  unsigned __int32 v29; // eax
  unsigned __int16 *v30; // rax
  int v31; // eax
  struct TraceLoggingCorrelationVector *v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r8
  WinlogonProvider *v35; // rcx
  const char *v36; // rax
  unsigned __int16 *String; // rax
  __int64 v38; // [rsp+20h] [rbp-E0h]
  __int64 v39; // [rsp+30h] [rbp-D0h]
  char v40[8]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v41; // [rsp+58h] [rbp-A8h] BYREF
  RPC_WSTR StringUuid; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+68h] [rbp-98h] BYREF
  void *v44; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+78h] [rbp-88h]
  const wchar_t *v46; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v47; // [rsp+88h] [rbp-78h] BYREF
  struct TraceLoggingCorrelationVector *v48; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v49[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v41 = 0LL;
  StringUuid = 0LL;
  memset_0(v49, 0, 0x208uLL);
  v9 = 0;
  if ( a3 )
  {
    v10 = (_QWORD *)((char *)this + 104);
    v11 = Microsoft::Diagnostics::UtcApiWrapper::DownloadLatestSettingsForNamespace2(
            (CTraceCollector *)((char *)this + 104),
            v6,
            v7);
    if ( v11 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids,
        v11);
    }
    v12 = L"stableid\\LockScreenDiagnosticsStart\\complete";
  }
  else
  {
    if ( !*((_BYTE *)this + 72) )
    {
      v13 = 0;
      goto LABEL_35;
    }
    v12 = L"stableid\\LockScreenDiagnosticsStop\\complete";
    *((_BYTE *)this + 72) = 0;
    v9 = 1;
    v10 = (_QWORD *)((char *)this + 104);
  }
  v44 = 0LL;
  v47 = L"_collectweretwlogs";
  v45 = 0;
  v46 = L"true";
  v15 = Microsoft::Diagnostics::UtcApiWrapper::EscalateScenarioEx(
          v10,
          (__int64)v12,
          (__int64)v7,
          v8,
          v38,
          v9,
          v39,
          (__int64)&v47,
          (__int64)&v46,
          (__int64)&v44);
  if ( v15 < 0 )
  {
    *((_BYTE *)this + 73) = 1;
    v32 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( WinlogonProvider::IsEnabled(v14) )
    {
      wil::details::static_lazy<WinlogonProvider>::get(
        v33,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      WinlogonProvider::TraceCollectedWhenLocked_(v35, v32, v15, a3);
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v36 = "Start";
      if ( !a3 )
      {
        v36 = "Stop";
      }
      WPP_SF_ds(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)"Stop", v34, v15, v36);
    }
    String = AllocAndLoadString(0x1773u, 0LL);
    v41 = String;
    if ( !String )
    {
      v13 = -2147024882;
      v17 = 181LL;
      v18 = 2147942414LL;
      goto LABEL_62;
    }
    v31 = StringCchPrintfW(v49, 260LL, String, (unsigned int)v15);
    v13 = v31;
    if ( v31 >= 0 )
    {
      goto LABEL_30;
    }
    v17 = 183LL;
    goto LABEL_61;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v16 = "Start";
    if ( !a3 )
    {
      v16 = "Stop";
    }
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids, v16);
  }
  if ( !a3 )
  {
    v48 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    v40[0] = 0;
    v43 = 0;
    WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(&v48, &v43, v40);
    if ( v45 != 1 )
    {
      v27 = 13LL;
      v28 = 158LL;
LABEL_44:
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              v28,
              (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
              (const char *)v27);
      goto LABEL_33;
    }
    v29 = UuidToStringW((const UUID *)v44 + 1, &StringUuid);
    if ( v29 )
    {
      v27 = v29;
      v28 = 164LL;
      goto LABEL_44;
    }
    v30 = AllocAndLoadString(0x1771u, 0LL);
    v41 = v30;
    if ( !v30 )
    {
      v13 = -2147024882;
      v17 = 168LL;
      v18 = 2147942414LL;
      goto LABEL_62;
    }
    v31 = StringCchPrintfW(v49, 260LL, v30, StringUuid);
    v13 = v31;
    if ( v31 >= 0 )
    {
      goto LABEL_30;
    }
    v17 = 170LL;
LABEL_61:
    v18 = (unsigned int)v31;
    goto LABEL_62;
  }
  v41 = AllocAndLoadString(0x1770u, 0LL);
  if ( v41 )
  {
    v19 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v19 )
    {
      v20 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v19);
    }
    else
    {
      v20 = 0LL;
    }
    v21 = (void *)*((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = v20;
    if ( v21 )
    {
      operator delete(v21);
    }
    v22 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( !v22 )
    {
      v13 = -2147024882;
      v17 = 148LL;
      v18 = 2147942414LL;
      goto LABEL_62;
    }
    if ( WinlogonProvider::IsEnabled((__int64)v21) )
    {
      wil::details::static_lazy<WinlogonProvider>::get(
        v23,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      WinlogonProvider::TraceCollectionOverLockStarted_(v24, v22);
    }
LABEL_30:
    v25 = v49;
    if ( !v49[0] )
    {
      v25 = v41;
    }
    PublishWnfNotificationForTraceCollection(a2, (size_t *)v25);
    v13 = 0;
    goto LABEL_33;
  }
  v13 = -2147024882;
  v17 = 145LL;
  v18 = 2147942414LL;
LABEL_62:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
    (const char *)v18);
LABEL_33:
  if ( v44 )
  {
    MemoryFree(v44);
  }
LABEL_35:
  if ( v41 )
  {
    UHHeapFree((void **)&v41);
  }
  if ( StringUuid )
  {
    UHHeapFree((void **)&StringUuid);
  }
  return v13;
}
