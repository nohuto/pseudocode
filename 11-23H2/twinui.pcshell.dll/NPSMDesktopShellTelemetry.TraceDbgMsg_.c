/*
 * XREFs of ?TraceDbgMsg_@NPSMDesktopShellTelemetry@@QEAAXPEBGZZ
 * Callers:
 *     ??$TraceDbgMsg@AEAY0BC@$$CBGAEAPEAUHWND__@@@NPSMDesktopShellTelemetry@@SAXAEAY0BC@$$CBGAEAPEAUHWND__@@@Z
 *     ?_GetAppHwnd@NPSMDesktopShellComponent@@QEAAJPEAUIApplicationView@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _alloca_probe
 *     atexit
 *     memset_0
 *     StringVPrintfWorkerW
 */

void NPSMDesktopShellTelemetry::TraceDbgMsg_(NPSMDesktopShellTelemetry *this, const unsigned __int16 *a2, ...)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int16 *v5; // rax
  REGHANDLE v6; // rcx
  __int64 v7; // rdx
  void (*v8)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C8h] BYREF
  size_t pcchNewDestLength; // [rsp+48h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  _RTL_RUN_ONCE *v13; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+68h] [rbp-A0h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-98h] BYREF
  void *v16; // [rsp+80h] [rbp-88h]
  int v17; // [rsp+88h] [rbp-80h]
  int v18; // [rsp+8Ch] [rbp-7Ch]
  wchar_t *v19; // [rsp+90h] [rbp-78h]
  int v20; // [rsp+98h] [rbp-70h]
  int v21; // [rsp+9Ch] [rbp-6Ch]
  wchar_t pszDest[2048]; // [rsp+A8h] [rbp-60h] BYREF
  va_list va; // [rsp+10E8h] [rbp+FE0h] BYREF

  va_start(va, a2);
  memset_0(pszDest, 0, sizeof(pszDest));
  pcchNewDestLength = 0LL;
  StringVPrintfWorkerW(pszDest, 0x800uLL, &pcchNewDestLength, a2, va);
  *(_QWORD *)&EventDescriptor.Id = 0LL;
  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`NPSMDesktopShellLogging::Instance'::`2'::wrapper, 0, fPending, &Context)
    && fPending[0] )
  {
    v13 = &`NPSMDesktopShellLogging::Instance'::`2'::wrapper;
    Context = &qword_18098ED58;
    qword_18098ED58 = (__int64)&ShellScreenClippingLogging::`vftable';
    qword_18098ED70 = (__int64)&`NPSMDesktopShellLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a200443fcc2186113617defd521f394c_::_lambda_invoker_cdecl_);
    LODWORD(v14) = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v13, v7, v8);
  }
  v3 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( pszDest[v4] );
    v21 = 0;
    v20 = 2 * v4 + 2;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v5 = *(unsigned __int16 **)(v3 + 8);
    v6 = *(_QWORD *)(v3 + 32);
    UserData.Ptr = (ULONGLONG)v5;
    v19 = pszDest;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *v5;
    v16 = &unk_18087B84A;
    UserData.Reserved = 2;
    v17 = 28;
    v18 = 1;
    LODWORD(pcchNewDestLength) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v6, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
