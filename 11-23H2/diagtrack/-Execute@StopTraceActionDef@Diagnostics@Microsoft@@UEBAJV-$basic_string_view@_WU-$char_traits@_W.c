/*
 * XREFs of ?Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180322060
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002F2E4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800C322C (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800D9F7C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C318 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1802075C8 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::Execute(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  struct _GUID *OwnerScenarioId; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  struct Microsoft::Diagnostics::TraceManager *v12; // rsi
  const struct _GUID *Id; // rax
  unsigned int v14; // ebx
  __int64 v15; // r8
  const char *v16; // r9
  __int16 *v17; // rcx
  __int16 *v18; // rax
  _WORD *v19; // rax
  _WORD *v20; // rax
  __int16 *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v25; // [rsp+30h] [rbp-68h] BYREF
  char *v26; // [rsp+38h] [rbp-60h]
  struct _GUID v27; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   a4);
  v25 = *((_QWORD *)TraceManager + 2);
  v26 = (char *)TraceManager + 272;
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                      (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v25,
                      &v27);
  v11 = *(_QWORD *)(a1 + 128) - *(_QWORD *)&OwnerScenarioId->Data1;
  if ( !v11 )
    v11 = *(_QWORD *)(a1 + 136) - *(_QWORD *)OwnerScenarioId->Data4;
  if ( !v11 )
  {
    v12 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            0LL,
            v9,
            v10);
    Id = Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)a4);
    v14 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(
            (__int64)v12,
            0,
            (__int64)Id,
            (__int64)(a4 + 12),
            a1 + 144);
    v17 = (__int16 *)(a3 + 168);
    if ( (v14 & 0x80000000) != 0 )
    {
      LOBYTE(v27.Data1) = 1;
      *(unsigned int *)((char *)&v27.Data1 + 2) = 0x10000;
      v27.Data3 = 32;
      *(_QWORD *)v27.Data4 = 0LL;
      LOBYTE(v25) = 1;
      *(_DWORD *)((char *)&v25 + 2) = 0;
      HIWORD(v25) = 32;
      v26 = 0LL;
      v18 = Microsoft::Diagnostics::WideStringStream::operator<<(
              v17,
              L"Failed to stop alternative trace. Error: 0x",
              v15,
              v16);
      v19 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v18, (__int64)&v27);
      v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, v14);
      v21 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v20, (__int64)&v25);
      Microsoft::Diagnostics::WideStringStream::operator<<(v21, L"\r\n", v22, v23);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)v14);
      return v14;
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(v17, L"Stopped alternative trace.\r\n", v15, v16);
  }
  return 0LL;
}
