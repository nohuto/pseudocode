/*
 * XREFs of ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x18026A5EC
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x18013F770 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180269FC0 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK@Z @ 0x18006EE90 (-GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@DU-$char_traits.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180165280 (-GetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@DU-$char_traits@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(
        Microsoft::Diagnostics::TraceSlot *this,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a2,
        unsigned int *a3)
{
  __int64 v4; // r9
  _DWORD *v5; // r8
  int TraceBufferSizeBytes; // eax
  unsigned int v7; // ebx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 907) )
  {
    *a3 = 0;
    return 0LL;
  }
  *(_OWORD *)v8 = *(_OWORD *)Microsoft::Diagnostics::ITraceProfileDef::GetProfile(a2, v9);
  TraceBufferSizeBytes = Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes(v4 + 368, v8, v5);
  v7 = TraceBufferSizeBytes;
  if ( TraceBufferSizeBytes >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x467,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
    (const char *)(unsigned int)TraceBufferSizeBytes);
  return v7;
}
