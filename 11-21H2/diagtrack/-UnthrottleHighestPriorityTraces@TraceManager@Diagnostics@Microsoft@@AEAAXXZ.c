/*
 * XREFs of ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180254AB0
 * Callers:
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011442C (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18014B178 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180252904 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800BDC64 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x1800BED6C (-GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAKXZ @ 0x180256950 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180256B3C (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(
        Microsoft::Diagnostics::TraceManager *this)
{
  char *v2; // rsi
  unsigned int i; // edi
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned __int64 AvailableBufferBudget; // r14
  unsigned int TraceBufferSizeBytes; // eax
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v11; // [rsp+3Ch] [rbp-25h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-21h] BYREF
  char v13[32]; // [rsp+48h] [rbp-19h] BYREF
  unsigned int *v14; // [rsp+68h] [rbp+7h]
  int v15; // [rsp+70h] [rbp+Fh]
  int v16; // [rsp+74h] [rbp+13h]
  unsigned int *v17; // [rsp+78h] [rbp+17h]
  int v18; // [rsp+80h] [rbp+1Fh]
  int v19; // [rsp+84h] [rbp+23h]
  unsigned __int64 *v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+90h] [rbp+2Fh]
  int v22; // [rsp+94h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = (char *)this + 16;
  for ( i = 0; i < 4; ++i )
  {
    v4 = *(_QWORD *)v2;
    v5 = *(_QWORD *)(*(_QWORD *)v2 + 8LL) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v5 )
      v5 = *(_QWORD *)(v4 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v5 && *(_BYTE *)(v4 + 61) && (*(_BYTE *)(v4 + 64) & 1) != 0 )
    {
      AvailableBufferBudget = Microsoft::Diagnostics::TraceManager::GetAvailableBufferBudget(this);
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 64LL) )
      {
        v12 = AvailableBufferBudget;
        TraceBufferSizeBytes = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes((Microsoft::Diagnostics::TraceSlot *)v4);
        v22 = 0;
        v19 = 0;
        v16 = 0;
        v10 = TraceBufferSizeBytes;
        v11 = i;
        v20 = &v12;
        v17 = &v10;
        v14 = &v11;
        v21 = 8;
        v18 = 4;
        v15 = 4;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1803FB270,
          (unsigned __int8 *)dword_1803A8D7A,
          0LL,
          0LL,
          5u,
          (PEVENT_DATA_DESCRIPTOR)v13);
      }
      if ( Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes((Microsoft::Diagnostics::TraceSlot *)v4) <= AvailableBufferBudget )
      {
        v9 = Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(v8, 1u);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x48B,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)v9);
        }
        else if ( Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive((Microsoft::Diagnostics::TraceSlot *)v4) )
        {
          return;
        }
      }
    }
    v2 += 8;
  }
}
