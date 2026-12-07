/*
 * XREFs of zzzShowStartGlass
 * Callers:
 *     NtUserShowStartGlass
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     zzzCalcStartCursorHide
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall zzzShowStartGlass(__int64 a1)
{
  int v1; // edi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // r9
  __int64 v4; // rbx
  int v5; // ecx
  char v6; // dl
  char v7; // dl

  v1 = a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v4 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v4 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v5 = *(_DWORD *)(v4 + 12);
  if ( (v5 & 0x400) != 0 )
  {
    gdwPUDFlags |= 0x8000000u;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v3,
        4u,
        2u,
        0xFu,
        (LPGUID)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids);
    }
    v5 = *(_DWORD *)(v4 + 12) | 0x100;
    *(_DWORD *)(v4 + 12) = v5;
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (int)WPP_GLOBAL_Control,
        4u,
        2u,
        0x10u,
        (LPGUID)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
        v4);
      v5 = *(_DWORD *)(v4 + 12);
    }
  }
  *(_DWORD *)(v4 + 12) = v5 | 0x400;
  zzzCalcStartCursorHide(v4, v1);
  return 1LL;
}
