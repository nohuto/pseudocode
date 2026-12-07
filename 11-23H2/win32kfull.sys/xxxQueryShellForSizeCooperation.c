/*
 * XREFs of ?xxxQueryShellForSizeCooperation@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?IsWindowSubjectToShellSizingPolicy@@YA_NPEAUtagWND@@@Z
 *     ?xxxWindowSizeStartingHandler@CallShell@@YAXPEAUtagWND@@H@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall xxxQueryShellForSizeCooperation(struct MOVESIZEDATA *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // dl
  int v6; // r8d
  char v7; // dl
  char v8; // dl
  char v9; // dl
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int128 v14; // [rsp+50h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-18h]

  v14 = 0LL;
  v15 = 0LL;
  if ( (*((_DWORD *)a1 + 50) & 2) != 0 )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        a4,
        4u,
        1u,
        0x11u,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
  }
  else
  {
    v6 = *((_DWORD *)a1 + 44);
    if ( v6 == 1 || v6 == 2 || v6 == 3 || v6 == 6 )
    {
      v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v8,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          1u,
          0x12u,
          (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          v6);
      }
      if ( IsWindowSubjectToShellSizingPolicy(*((struct tagWND **)a1 + 2)) )
      {
        v10 = *((_DWORD *)a1 + 44);
        ThreadLockAlways(*((_QWORD *)a1 + 2), (__int64)&v14);
        CallShell::xxxWindowSizeStartingHandler(*((CallShell **)a1 + 2), (struct tagWND *)(unsigned int)(v10 + 9));
        ThreadUnlock1(v12, v11, v13);
      }
      else
      {
        v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            20,
            4u,
            1u,
            0x14u,
            (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
            *((_QWORD *)a1 + 2));
        }
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          1u,
          0x13u,
          (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          v6);
      }
    }
  }
}
