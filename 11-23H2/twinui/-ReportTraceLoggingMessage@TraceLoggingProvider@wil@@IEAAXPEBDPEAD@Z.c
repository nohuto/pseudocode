/*
 * XREFs of ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x18004132C
 * Callers:
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x1800431E0 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180044050 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1800B7914 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 * Callees:
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x18003BEC8 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003ED58 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800D6F60 (_alloca_probe.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingMessage(
        wil::TraceLoggingProvider *this,
        const char *a2,
        char *a3)
{
  unsigned __int16 *v4; // rdx
  __int64 v5; // r10
  char *v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int16 *v9; // rax
  REGHANDLE v10; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+50h] [rbp-B0h]
  int v14; // [rsp+54h] [rbp-ACh]
  void *v15; // [rsp+58h] [rbp-A8h]
  int v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+64h] [rbp-9Ch]
  _WORD *v18; // [rsp+68h] [rbp-98h]
  int v19; // [rsp+70h] [rbp-90h]
  int v20; // [rsp+74h] [rbp-8Ch]
  _WORD v21[2048]; // [rsp+80h] [rbp-80h] BYREF

  if ( wil::TraceLoggingProvider::IsEnabled_(this, 5u) )
  {
    wil::details::PrintLoggingMessage((wil::details *)v21, v4, v5, v6);
    v7 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)v7 > 5u )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v21[v8] );
      v20 = 0;
      v19 = 2 * v8 + 2;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v9 = *(unsigned __int16 **)(v7 + 8);
      v10 = *(_QWORD *)(v7 + 32);
      UserData = v9;
      v18 = v21;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v13 = *v9;
      v15 = &unk_1804B09FE;
      v14 = 2;
      v16 = 41;
      v17 = 1;
      EventWriteTransfer(v10, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
}
