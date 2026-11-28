/*
 * XREFs of ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x1800C5EDC
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180076F84 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801EE7E4 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188C60 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2,
        unsigned __int64 a3,
        const char *a4)
{
  __int64 v6; // rdi
  Microsoft::Diagnostics::SystemStateManager *v7; // rsi
  unsigned __int64 v8; // rax
  char v9; // al
  unsigned __int64 v10; // rax
  bool v11; // al
  __int64 v12; // rax
  ULONGLONG v13; // rax
  ULONGLONG TickCount64; // rax
  NTSTATUS v15; // eax
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // r15
  ULONG OutputBufferLength; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int OutputBuffer; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1804591C8, 0LL, 0LL) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1804591C8, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x69,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    v7 = qword_1804591C8;
    if ( !a2 )
      goto LABEL_15;
    if ( !*((_BYTE *)qword_1804591C8 + 377) )
    {
      v8 = *((_QWORD *)qword_1804591C8 + 48);
      if ( v8 >> 1 < a3 )
      {
        v9 = v8 & 1;
        goto LABEL_7;
      }
      std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)qword_1804591C8 + 392));
      v16 = *((_QWORD *)v7 + 62);
      v17 = v16 + *((_QWORD *)v7 + 63);
      while ( v16 != v17 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 60) + 8 * ((*((_QWORD *)v7 + 61) - 1LL) & (v16 >> 1)))
                        + 8 * (v16 & 1));
        if ( v18 >> 1 < a3 )
        {
          _Mtx_unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)v7 + 392));
          v9 = v18 & 1;
          goto LABEL_7;
        }
        ++v16;
      }
      _Mtx_unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)v7 + 392));
    }
    v9 = 1;
LABEL_7:
    *((_BYTE *)this + 696) = *((_BYTE *)this + 696) & 0xFB | (4 * (v9 ^ 1));
    if ( !*((_BYTE *)v7 + 377) )
    {
      v10 = *((_QWORD *)v7 + 64);
      if ( v10 >> 1 < a3 )
      {
        v11 = (v10 & 1) == 0;
LABEL_10:
        *((_BYTE *)this + 696) &= ~8u;
        *((_BYTE *)this + 696) |= 8 * v11;
        if ( !*((_BYTE *)v7 + 377) )
        {
          v12 = *((_QWORD *)v7 + 80);
          if ( !v12 )
            v12 = MEMORY[0x7FFE02E4];
          if ( v12 + 60000 < a3 )
          {
            if ( (*((_QWORD *)v7 + 64) & 1) != 0
              || (TickCount64 = GetTickCount64(), TickCount64 <= a3)
              || TickCount64 - a3 <= 0xEA60 )
            {
              v13 = *((_QWORD *)v7 + 81);
              if ( (v13 >> 1) + 60000 < a3 )
              {
                OutputBuffer = 0;
                v15 = NtPowerInformation(SystemExecutionState, 0LL, 0, &OutputBuffer, 4u);
                if ( v15 < 0 )
                  wil::details::in1diag3::_Throw_NtStatus(
                    retaddr,
                    (void *)0x485,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
                    (const char *)(unsigned int)v15,
                    OutputBufferLength);
                LOBYTE(v6) = (OutputBuffer & 2) != 0;
                v13 = v6 | (2 * GetTickCount64());
                *((_QWORD *)v7 + 81) = v13;
              }
              LOBYTE(v6) = ~(16 * v13) & 0x10;
            }
            else
            {
              LOBYTE(v6) = 16;
            }
          }
        }
        *((_BYTE *)this + 696) &= ~0x10u;
        *((_BYTE *)this + 696) |= v6;
LABEL_15:
        *((_BYTE *)this + 698) ^= (*((_BYTE *)this + 698) ^ (2 * *((_BYTE *)v7 + 373))) & 2;
        return;
      }
      std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)v7 + 520));
      v19 = *((_QWORD *)v7 + 78);
      v20 = v19 + *((_QWORD *)v7 + 79);
      while ( v19 != v20 )
      {
        v21 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 76) + 8 * ((*((_QWORD *)v7 + 77) - 1LL) & (v19 >> 1)))
                        + 8 * (v19 & 1));
        if ( v21 >> 1 < a3 )
        {
          _Mtx_unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)v7 + 520));
          v11 = (v21 & 1) == 0;
          goto LABEL_10;
        }
        ++v19;
      }
      _Mtx_unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)v7 + 520));
    }
    v11 = 0;
    goto LABEL_10;
  }
}
