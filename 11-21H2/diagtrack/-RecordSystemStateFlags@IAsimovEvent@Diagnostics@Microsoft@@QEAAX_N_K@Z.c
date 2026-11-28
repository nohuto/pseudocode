/*
 * XREFs of ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x180080170
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180080720 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801E1F34 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180195280 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2,
        unsigned __int64 a3,
        const char *a4)
{
  __int64 v6; // rdi
  Microsoft::Diagnostics::SystemStateManager *v7; // rbp
  char v8; // cl
  char v9; // cl
  unsigned __int64 v10; // rax
  char v11; // al
  __int64 v12; // rax
  char v13; // al
  ULONGLONG v14; // rax
  bool v15; // cf
  ULONGLONG TickCount64; // rax
  NTSTATUS v17; // eax
  ULONG OutputBufferLength; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int OutputBuffer; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0, 0LL, 0LL) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x62,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    v7 = xmmword_180404AB0;
    if ( a2 )
    {
      if ( *((_BYTE *)xmmword_180404AB0 + 377) )
        v8 = 1;
      else
        v8 = *((_QWORD *)xmmword_180404AB0 + 48) & 1;
      v9 = *((_BYTE *)this + 640) & 0xFB | (4 * (v8 ^ 1));
      *((_BYTE *)this + 640) = v9;
      if ( *((_BYTE *)v7 + 377) )
      {
        v11 = 0;
      }
      else
      {
        v10 = *((_QWORD *)v7 + 49);
        if ( (v10 & 1) != 0 || (v15 = (v10 >> 1) + 3000 < a3, v11 = 1, !v15) )
          v11 = 0;
        v9 = *((_BYTE *)this + 640);
      }
      *((_BYTE *)this + 640) = (8 * v11) | v9 & 0xF7;
      if ( !*((_BYTE *)v7 + 377) )
      {
        v12 = *((_QWORD *)v7 + 50);
        if ( !v12 )
          v12 = MEMORY[0x7FFE02E4];
        if ( v12 + 60000 < a3 )
        {
          if ( (*((_QWORD *)v7 + 49) & 1) != 0
            || (TickCount64 = GetTickCount64(), TickCount64 <= a3)
            || TickCount64 - a3 <= 0xEA60 )
          {
            v14 = *((_QWORD *)v7 + 51);
            if ( (v14 >> 1) + 60000 < a3 )
            {
              OutputBuffer = 0;
              v17 = NtPowerInformation(SystemExecutionState, 0LL, 0, &OutputBuffer, 4u);
              if ( v17 < 0 )
                wil::details::in1diag3::_Throw_NtStatus(
                  retaddr,
                  (void *)0x436,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
                  (const char *)(unsigned int)v17,
                  OutputBufferLength);
              LOBYTE(v6) = (OutputBuffer & 2) != 0;
              v14 = v6 | (2 * GetTickCount64());
              *((_QWORD *)v7 + 51) = v14;
            }
            LOBYTE(v6) = (v14 & 1) == 0;
          }
          else
          {
            LOBYTE(v6) = 1;
          }
        }
      }
      *((_BYTE *)this + 640) &= ~0x10u;
      *((_BYTE *)this + 640) |= 16 * (_BYTE)v6;
    }
    v13 = *((_BYTE *)v7 + 373);
    *((_BYTE *)this + 642) &= ~1u;
    *((_BYTE *)this + 642) |= v13 & 1;
  }
}
