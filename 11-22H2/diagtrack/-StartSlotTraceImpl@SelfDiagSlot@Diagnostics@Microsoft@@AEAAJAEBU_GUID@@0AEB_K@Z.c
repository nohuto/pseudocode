/*
 * XREFs of ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18027A648
 * Callers:
 *     ?StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18027A270 (-StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800B6CE4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x18013FEA0 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x18014DE80 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?FindFirstTraceHashByScenarioId@TraceSlot@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z @ 0x18026B4F4 (-FindFirstTraceHashByScenarioId@TraceSlot@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z.c)
 *     ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18027A870 (-StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  const struct _GUID *v5; // rdx
  __int64 v6; // rax
  __int64 result; // rax
  const char *v8; // r9
  unsigned int v9; // ebx
  int started; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int v14; // edi
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  std::_Ref_count_base *v16[2]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const struct _GUID *v18; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 FirstTraceHashByScenarioId; // [rsp+68h] [rbp+20h] BYREF

  FirstTraceHashByScenarioId = (unsigned __int64)a4;
  v18 = a3;
  v5 = (const struct _GUID *)((char *)this + 8);
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v6 )
    {
      FirstTraceHashByScenarioId = *((_QWORD *)this + 3);
      if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
             (__int64)this,
             (__int64)v5,
             &FirstTraceHashByScenarioId,
             0LL,
             0) )
      {
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x67,
                 (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                 (const char *)0xB7);
      }
      FirstTraceHashByScenarioId = 0LL;
      Microsoft::Diagnostics::SelfDiagSlot::StopSlotTrace(this, &GUID_NULL, &GUID_NULL, &FirstTraceHashByScenarioId);
    }
    if ( *((_QWORD *)this + 11) )
    {
      if ( *((_QWORD *)this + 19) <= 1uLL )
      {
        FirstTraceHashByScenarioId = Microsoft::Diagnostics::TraceSlot::FindFirstTraceHashByScenarioId(this, v5);
        if ( FirstTraceHashByScenarioId )
        {
          *(_OWORD *)v16 = 0LL;
          if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                 (__int64)this,
                 (__int64)&Microsoft::Diagnostics::SelfDiagSlot::k_coalescedTraceGuid,
                 &FirstTraceHashByScenarioId,
                 v16,
                 0) )
          {
            LOWORD(v18) = 0;
            BYTE2(v18) = 0;
            started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                        (__int64 **)this,
                        &Microsoft::Diagnostics::SelfDiagSlot::k_coalescedTraceGuid,
                        (_BYTE **)v16,
                        (char *)&v18);
            v14 = started;
            if ( started >= 0 )
            {
              TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v11,
                               v12,
                               v13);
              Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
                (__int64)TraceManager,
                *((_BYTE *)this + 360),
                *((_DWORD *)v16[0] + 8));
              if ( v16[1] )
                std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v16[1]);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x87,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                (const char *)(unsigned int)started);
              if ( v16[1] )
                std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v16[1]);
              result = v14;
            }
          }
          else
          {
            v9 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x84,
                   (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                   (const char *)0x139F);
            if ( v16[1] )
              std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v16[1]);
            result = v9;
          }
        }
        else
        {
          result = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x7E,
                     (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                     (const char *)0x139F);
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x77,
                   (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                   (const char *)0x139F);
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x71,
                 (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                 (const char *)0xE8);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8D,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                           v8);
  }
  return result;
}
