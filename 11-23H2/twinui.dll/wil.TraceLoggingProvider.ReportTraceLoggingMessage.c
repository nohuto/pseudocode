/*
 * XREFs of ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 * Callers:
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingMessage(
        wil::TraceLoggingProvider *this,
        const char *a2,
        char *a3)
{
  unsigned __int16 *v4; // rdx
  __int64 v5; // r10
  va_list v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int16 *v9; // rax
  REGHANDLE v10; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-B8h] BYREF
  void *v13; // [rsp+58h] [rbp-A8h]
  int v14; // [rsp+60h] [rbp-A0h]
  int v15; // [rsp+64h] [rbp-9Ch]
  _WORD *v16; // [rsp+68h] [rbp-98h]
  int v17; // [rsp+70h] [rbp-90h]
  int v18; // [rsp+74h] [rbp-8Ch]
  _WORD v19[2048]; // [rsp+80h] [rbp-80h] BYREF

  if ( wil::TraceLoggingProvider::IsEnabled_(this, 5u) )
  {
    wil::details::PrintLoggingMessage((wil::details *)v19, v4, v5, v6);
    v7 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)v7 > 5u )
    {
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( v19[v8] );
      v18 = 0;
      v17 = 2 * v8 + 2;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v9 = *(unsigned __int16 **)(v7 + 8);
      v10 = *(_QWORD *)(v7 + 32);
      UserData.Ptr = (ULONGLONG)v9;
      v16 = v19;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *v9;
      v13 = &unk_1804B09FE;
      UserData.Reserved = 2;
      v14 = 41;
      v15 = 1;
      EventWriteTransfer(v10, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
    }
  }
}
