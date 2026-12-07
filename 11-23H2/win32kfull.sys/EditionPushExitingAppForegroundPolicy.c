/*
 * XREFs of EditionPushExitingAppForegroundPolicy
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::AppStarting_Clear
 *     _anonymous_namespace_::CheckAllowForeground
 *     _anonymous_namespace_::RecordParentPidLegacyPolicy
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall EditionPushExitingAppForegroundPolicy(__int64 a1)
{
  HANDLE ProcessId; // rax
  int v3; // ebx
  char v4; // si
  __int64 v5; // rbp
  char v6; // bl
  unsigned int v7; // eax
  _QWORD *v8; // rbx

  if ( *(_DWORD *)(a1 + 384) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 928);
  }
  ProcessId = PsGetProcessId(*(PEPROCESS *)a1);
  v3 = *(_DWORD *)(a1 + 12);
  v4 = 1;
  v5 = (__int64)ProcessId;
  if ( (v3 & 0x8000) != 0 )
  {
    v6 = (*(_DWORD *)(a1 + 12) & 0x40) != 0;
  }
  else if ( (v3 & 1) != 0 )
  {
    v6 = (v3 & 0x80100) != 0;
  }
  else
  {
    v6 = anonymous_namespace_::CheckAllowForeground(*(_QWORD *)a1);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
  {
    anonymous_namespace_::AppStarting_Clear(a1);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&qword_1C0365628, 0);
  if ( v6 )
  {
    anonymous_namespace_::RecordParentPidLegacyPolicy(v5);
  }
  v7 = 5;
  v8 = &unk_1C0364268;
  while ( *v8 != v5 )
  {
    ++v7;
    v8 += 3;
    if ( v7 >= 0xF )
    {
      goto LABEL_24;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      2u,
      0x2Cu,
      (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
      v5);
  }
  *(_OWORD *)v8 = 0LL;
  v8[2] = 0LL;
LABEL_24:
  ExReleasePushLockExclusiveEx((PULONG_PTR)&qword_1C0365628, 0);
  KeLeaveCriticalRegion();
}
