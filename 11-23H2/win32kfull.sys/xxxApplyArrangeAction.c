/*
 * XREFs of ?xxxApplyArrangeAction@@YAXPEAUtagWND@@W4_WARR_STATES@@W4_WARR_ACTIONS@@@Z
 * Callers:
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 * Callees:
 *     ?UnlockAndRelease@CMonitorTopology@@SAXPEAPEAV1@PEAU_TL@@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     PushW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_sq
 *     xxxSysCommand
 */

void __fastcall xxxApplyArrangeAction(struct tagWND *a1, struct tagWND *a2, int a3)
{
  char v5; // dl
  const char *v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdi
  CMonitorTopology *v9; // rbx
  char v10; // bl
  char v11; // bl
  int v12; // edi
  char v13; // bl
  const char *v14; // rcx
  unsigned int v15; // edx
  int v16; // r8d
  int v17; // ebp
  char v18; // bl
  const char *v19; // rcx
  int v20; // [rsp+20h] [rbp-68h]
  ULONG MessageFlags; // [rsp+28h] [rbp-60h]
  int MessageGuid; // [rsp+38h] [rbp-50h]
  __int128 v23; // [rsp+50h] [rbp-38h] BYREF
  __int64 v24; // [rsp+60h] [rbp-28h]
  int v25; // [rsp+A0h] [rbp+18h] BYREF
  struct CMonitorTopology *v26; // [rsp+A8h] [rbp+20h] BYREF

  switch ( a3 )
  {
    case 0:
      v17 = 2;
      if ( (unsigned int)((_DWORD)a2 - 1) <= 2 )
      {
        v17 = 6;
      }
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = " (from state with checkpoint)";
        if ( (v17 & 4) == 0 )
        {
          v19 = (const char *)&unk_1C0324590;
        }
        WPP_RECORDER_AND_TRACE_SF_sq(
          WPP_GLOBAL_Control->Logger,
          v18,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)WPP_GLOBAL_Control,
          v20,
          MessageFlags,
          0x6Au,
          MessageGuid,
          v19);
      }
      v16 = v17;
      v15 = 3;
      goto LABEL_68;
    case 1:
      v12 = 0;
      if ( (unsigned int)((_DWORD)a2 - 1) <= 2 )
      {
        v12 = 4;
      }
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = " (from state with checkpoint)";
        if ( !v12 )
        {
          v14 = (const char *)&unk_1C0324590;
        }
        WPP_RECORDER_AND_TRACE_SF_sq(
          WPP_GLOBAL_Control->Logger,
          v13,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)WPP_GLOBAL_Control,
          v20,
          MessageFlags,
          0x6Bu,
          MessageGuid,
          v14);
      }
      v15 = 6;
      v16 = v12 | gdwPUDFlags & 0x10000;
LABEL_68:
      xxxMinMaximize((__int64)a1, v15, v16);
      return;
    case 2:
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v11,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (int)WPP_GLOBAL_Control,
          4u,
          4u,
          0x6Cu,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          *(_QWORD *)a1);
      }
      xxxSysCommand(a1, 61730, 0LL);
      break;
    case 3:
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (int)WPP_GLOBAL_Control,
          4u,
          4u,
          0x6Du,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          *(_QWORD *)a1);
      }
      AdvancedWindowPos::xxxVerticalMaximize((struct tagRECT *)a1, a2);
      break;
    default:
      if ( (unsigned int)(a3 - 6) <= 1 )
      {
        v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v6 = "Right";
          if ( a3 != 6 )
          {
            v6 = "Left";
          }
          WPP_RECORDER_AND_TRACE_SF_sq(
            WPP_GLOBAL_Control->Logger,
            v5,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)v6,
            v20,
            MessageFlags,
            0x6Eu,
            MessageGuid,
            v6);
        }
        v7 = ValidateHmonitor(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
        if ( a3 == 6 )
        {
          v8 = *(_QWORD *)(v7 + 96);
          if ( v8 == gpDispInfo + 144LL )
          {
            v8 = *(_QWORD *)(gpDispInfo + 144LL);
          }
        }
        else
        {
          v8 = *(_QWORD *)(v7 + 104);
          if ( v8 == gpDispInfo + 144LL )
          {
            v8 = *(_QWORD *)(gpDispInfo + 152LL);
          }
        }
        v24 = 0LL;
        v23 = 0LL;
        _InterlockedAdd((volatile signed __int32 *)qword_1C0364368, 1u);
        v9 = qword_1C0364368;
        v26 = qword_1C0364368;
        if ( qword_1C0364368 )
        {
          PushW32ThreadLock(
            (__int64)qword_1C0364368,
            &v23,
            (__int64)_lambda_209d4bad6fea09852d6c87e7361f85eb_::_lambda_invoker_cdecl_);
        }
        v25 = 0;
        AdvancedWindowPos::xxxMigrateWindow(a1, v8 - 96, v9, 0, &v25);
        CMonitorTopology::UnlockAndRelease(&v26, (struct _TL *)&v23);
      }
      break;
  }
}
