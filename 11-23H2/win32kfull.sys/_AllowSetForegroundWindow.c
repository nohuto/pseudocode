/*
 * XREFs of ?_AllowSetForegroundWindow@@YA?AW4AllowSetForegroundWindowResult@@KW4AllowSetForegroundWindowPolicy@@@Z
 * Callers:
 *     NtUserAllowSetForegroundWindow
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ProcessInfoFromPID
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall _AllowSetForegroundWindow(int a1, int a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // bl
  char v6; // dl
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rdi
  unsigned int v9; // esi
  __int64 v10; // r9
  __int64 v11; // rbp
  char v12; // dl
  char v13; // si
  __int64 v14; // r8
  __int64 PtiLastWokenHotKey; // rax
  char v17; // dl
  char v18; // dl
  __int64 v19; // [rsp+40h] [rbp-28h]
  __int64 v20; // [rsp+48h] [rbp-20h]

  v4 = WPP_GLOBAL_Control;
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v6,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      2u,
      0x3Au,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      a1,
      a2);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
  v8 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v9 = 2;
  if ( (a2 & 1) != 0 || CanForceForeground((const struct tagPROCESSINFO *)v8) )
  {
    if ( a1 == -1 )
    {
      CInputGlobals::ClearPtiLastWoken(gpInputGlobals);
      v9 = 0;
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v17 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v19) = *(_DWORD *)(v8 + 56);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v17,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          2u,
          0x3Cu,
          (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
          v19);
      }
    }
    else
    {
      v11 = ProcessInfoFromPID(a1);
      if ( v11 )
      {
        v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v20) = *(_DWORD *)(v11 + 56);
          LODWORD(v19) = *(_DWORD *)(v8 + 56);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v12,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            4u,
            2u,
            0x3Eu,
            (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
            v19,
            v20);
        }
        v13 = 0;
        if ( (unsigned int)IsDesktopApp(v8) )
        {
          PtiLastWokenHotKey = CInputGlobals::GetPtiLastWokenHotKey(gpInputGlobals);
          if ( !PtiLastWokenHotKey || *(_QWORD *)(PtiLastWokenHotKey + 432) == v8 )
          {
            v13 = 1;
          }
        }
        LOBYTE(v14) = v13;
        CInputGlobals::SetPtiLastWoken(gpInputGlobals, *(_QWORD *)(v11 + 328), v14);
        v9 = 1;
      }
      else
      {
        v9 = 3;
        v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        if ( v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v18,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)&WPP_RECORDER_INITIALIZED,
            3u,
            2u,
            0x3Du,
            (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
        }
      }
    }
    if ( (a2 & 2) != 0 )
    {
      gppiLockSFW = 0LL;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)&WPP_RECORDER_INITIALIZED,
          4u,
          2u,
          0x3Fu,
          (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v5 = 0;
    }
    if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v10,
        4u,
        2u,
        0x3Bu,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    }
  }
  return v9;
}
