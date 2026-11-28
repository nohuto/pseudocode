/*
 * XREFs of ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180162300
 * Callers:
 *     <none>
 * Callees:
 *     ?AdvanceBucket@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801623B8 (-AdvanceBucket@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x180267AF4 (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::OnHeartbeatFired(Microsoft::Diagnostics::AotSlot *this)
{
  char *v1; // rsi
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  v1 = (char *)this + 1360;
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AdvanceBucket((Microsoft::Diagnostics::AotSlot *)((char *)this + 1360));
  if ( *((_WORD *)this + 756) == 1 )
  {
    Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace(v1, &v5, (char *)this + 328);
    v3 = v5 - *(_QWORD *)&GUID_NULL.Data1;
    if ( v5 == *(_QWORD *)&GUID_NULL.Data1 )
      v3 = v6 - *(_QWORD *)GUID_NULL.Data4;
    if ( v3 )
    {
      v4 = *((_QWORD *)this + 1) - v5;
      if ( !v4 )
        v4 = *((_QWORD *)this + 2) - v6;
      if ( v4 )
        *((_BYTE *)this + 904) = 1;
    }
  }
}
