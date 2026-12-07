/*
 * XREFs of ?SHData_SetCustomDockTargetWindow@MOVESIZEDATA@@QEAA_NPEBUtagWND@@@Z
 * Callers:
 *     NtUserRegisterForCustomDockTargets
 * Callees:
 *     ?SHData_GetCustomDockTargetWindow@MOVESIZEDATA@@QEBAPEAUtagWND@@XZ
 *     IsMessageOnlyWindow
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

bool __fastcall MOVESIZEDATA::SHData_SetCustomDockTargetWindow(MOVESIZEDATA *this, const struct tagWND *a2)
{
  int v4; // eax
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // dl
  char v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  char v10; // dl
  __int64 v11; // rax
  char v12; // dl
  int v13; // eax
  const struct tagWND *CustomDockTargetWindow; // rax
  char v15; // dl
  bool result; // al

  LOBYTE(v4) = IsMessageOnlyWindow((__int64)a2);
  if ( !v4 )
  {
    v5 = WPP_GLOBAL_Control;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v8 = 16LL;
    goto LABEL_84;
  }
  v9 = *((_QWORD *)a2 + 2);
  if ( v9 != gptiCurrent )
  {
    v5 = WPP_GLOBAL_Control;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v8 = 17LL;
    goto LABEL_84;
  }
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL) & 0xF) != 2 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v10,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        3u,
        1u,
        0x12u,
        (GUID *)&WPP_0bf01d38e7493d5599743f09d218946b_Traceguids,
        *(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL));
    }
    return 0;
  }
  v11 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( v9 == v11 )
  {
    v5 = WPP_GLOBAL_Control;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v8 = 19LL;
    goto LABEL_84;
  }
  if ( *(_QWORD *)(v9 + 464) != *(_QWORD *)(v11 + 464) )
  {
    v5 = WPP_GLOBAL_Control;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v8 = 20LL;
    goto LABEL_84;
  }
  if ( *((_DWORD *)this + 44) != 9 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v12,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        3u,
        1u,
        0x15u,
        (GUID *)&WPP_0bf01d38e7493d5599743f09d218946b_Traceguids,
        *((_DWORD *)this + 44));
    }
    return 0;
  }
  v13 = *((_DWORD *)this + 50);
  if ( (v13 & 0x800) == 0 )
  {
    v5 = WPP_GLOBAL_Control;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v8 = 22LL;
    goto LABEL_84;
  }
  if ( (v13 & 0x80008) != 0x80000 )
  {
    v5 = WPP_GLOBAL_Control;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v8 = 23LL;
LABEL_84:
    WPP_RECORDER_AND_TRACE_SF_(
      v5->Logger,
      v6,
      v7,
      v8,
      3u,
      1u,
      v8,
      (LPGUID)&WPP_0bf01d38e7493d5599743f09d218946b_Traceguids);
    return 0;
  }
  CustomDockTargetWindow = MOVESIZEDATA::SHData_GetCustomDockTargetWindow(this);
  if ( !CustomDockTargetWindow || CustomDockTargetWindow == a2 )
  {
    *((_QWORD *)this + 41) = *(_QWORD *)a2;
    result = 1;
    *((_BYTE *)this + 337) = 1;
    return result;
  }
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  if ( v15 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v15,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      24,
      3u,
      1u,
      0x18u,
      (LPGUID)&WPP_0bf01d38e7493d5599743f09d218946b_Traceguids,
      *(_QWORD *)a2);
  }
  return 0;
}
