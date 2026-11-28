/*
 * XREFs of ?SerializeActiveTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18014A37C
 * Callers:
 *     ?SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentMessageType@23@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801F0160 (-SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentM.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@Z @ 0x180120370 (-SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::SerializeActiveTraces(
        __int64 a1,
        unsigned __int64 *a2,
        char a3,
        __int16 a4)
{
  char v4; // di
  const char *v8; // r9
  Microsoft::Diagnostics::TraceSlot *v9; // rcx
  int active; // eax
  unsigned int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  unsigned __int8 *i; // rdi
  Microsoft::Diagnostics::TraceSlot *v15; // rcx
  int v16; // eax
  unsigned int v17; // esi
  __int128 v18; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-48h] BYREF
  _OWORD v20[3]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned __int8 v22; // [rsp+B9h] [rbp+21h]

  v22 = HIBYTE(a4);
  v4 = a4;
  v19[0] = L"traces";
  v19[1] = 6LL;
  *(_QWORD *)&v18 = a2;
  DWORD2(v18) = 0;
  v20[0] = v18;
  try
  {
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)v20, (char *)v19, 0xFFu, 0, 0LL);
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 272));
    if ( v4 )
    {
      v9 = *(Microsoft::Diagnostics::TraceSlot **)(a1 + 8LL * v22 + 16);
      if ( !a3 || *((_BYTE *)v9 + 905) )
      {
        active = Microsoft::Diagnostics::TraceSlot::SerializeActiveTrace(
                   v9,
                   (struct JsonBuilder *)a2,
                   (struct JsonIterator *)&v18,
                   v8);
        v11 = active;
        if ( active < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x551,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)active);
          _Mtx_unlock((_Mtx_t)(a1 + 272));
          return v11;
        }
      }
    }
    else
    {
      for ( i = (unsigned __int8 *)&unk_180390738; i != (unsigned __int8 *)&unk_18039073C; ++i )
      {
        v15 = *(Microsoft::Diagnostics::TraceSlot **)(a1 + 8LL * *i + 16);
        if ( !a3 || *((_BYTE *)v15 + 905) )
        {
          v16 = Microsoft::Diagnostics::TraceSlot::SerializeActiveTrace(
                  v15,
                  (struct JsonBuilder *)a2,
                  (struct JsonIterator *)&v18,
                  v8);
          v17 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x55B,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)v16);
            _Mtx_unlock((_Mtx_t)(a1 + 272));
            return v17;
          }
        }
      }
    }
    _Mtx_unlock((_Mtx_t)(a1 + 272));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x562,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                           v12);
  }
  return result;
}
