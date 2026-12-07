/*
 * XREFs of xxxSendInput
 * Callers:
 *     ?SendZoomHotkey@InteractiveControlDefaultScroller@@AEAAHF@Z
 *     ?SendZoomModifiers@InteractiveControlDefaultScroller@@CAXEH@Z
 *     ?xxxSend3FingerTapHotkey@@YAXXZ
 *     ?xxxSend4FingerTapHotkey@@YAXXZ
 *     NtUserSendInput
 * Callees:
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     xxxInternalKeyEventDirect
 *     xxxSynchronizeDWMWindowChanges
 *     xxxWaitForDITMouseInjectionFlush
 */

__int64 __fastcall xxxSendInput(__int64 a1, __int64 a2)
{
  unsigned int v3; // r15d
  int v4; // r14d
  unsigned __int16 v5; // bp
  unsigned int v6; // esi
  int v7; // r12d
  unsigned int *v8; // rdi
  char v9; // dl
  int v10; // ecx
  int v11; // ecx
  int v12; // r8d
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // r8
  USHORT v16; // ax
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  char v18; // dl
  char v19; // r8
  bool v20; // cf
  USHORT v21; // r9
  __int64 v22; // rbx
  unsigned __int64 v23; // rax
  __int64 v24; // [rsp+40h] [rbp-38h]
  __int64 v25; // [rsp+48h] [rbp-30h]

  v3 = a1;
  v4 = 0;
  v5 = *(_WORD *)(gptiCurrent + 640LL);
  v6 = 0;
  v7 = *(_DWORD *)(SGDGetUserSessionState(a1, a2, gptiCurrent) + 15984);
  if ( !v3 )
  {
    return v6;
  }
  v8 = (unsigned int *)(a2 + 24);
  v9 = 1;
  do
  {
    v10 = *(v8 - 6);
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          goto LABEL_11;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v9 = 0;
        }
        if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v25) = v5 >= 0x501u;
          LODWORD(v24) = v6;
          WPP_RECORDER_AND_TRACE_SF_dd(
            WPP_GLOBAL_Control->Logger,
            v9,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            2u,
            0x14u,
            0x22u,
            (GUID *)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
            v24,
            v25);
        }
        if ( v5 >= 0x501u )
        {
          UserSetLastError(120);
          return v6;
        }
        goto LABEL_10;
      }
      if ( (*gpsi & 0x2000) == 0 )
      {
        if ( v4 )
        {
          v4 = 0;
          xxxWaitForDITMouseInjectionFlush();
        }
        v12 = *(v8 - 3);
        if ( (v12 & 4) == 0 || *((_WORD *)v8 - 8) || (v12 & 0xFFFFFFF9) != 0 )
        {
          if ( !xxxInternalKeyEventDirect(
                  *((_BYTE *)v8 - 16),
                  *((unsigned __int8 *)v8 - 14),
                  v12,
                  *(v8 - 2),
                  *(_QWORD *)v8) )
          {
            v17 = WPP_GLOBAL_Control;
            v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
               && WPP_GLOBAL_Control->Level >= 2u;
            v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v20 = v5 < 0x501u;
              v21 = 33;
              goto LABEL_76;
            }
LABEL_77:
            if ( v5 >= 0x501u )
            {
              return v6;
            }
          }
        }
        else if ( !xxxInternalKeyEventDirect(0xE7u, *((unsigned __int16 *)v8 - 7), v12, *(v8 - 2), *(_QWORD *)v8) )
        {
          v17 = WPP_GLOBAL_Control;
          v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v20 = v5 < 0x501u;
            v21 = 32;
LABEL_76:
            LODWORD(v25) = !v20;
            LODWORD(v24) = v6;
            WPP_RECORDER_AND_TRACE_SF_dd(
              v17->Logger,
              v18,
              v19,
              gFullLog,
              2u,
              0x14u,
              v21,
              (GUID *)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
              v24,
              v25);
            goto LABEL_77;
          }
          goto LABEL_77;
        }
LABEL_10:
        v9 = 1;
LABEL_11:
        v8 += 10;
        goto LABEL_12;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = 31;
LABEL_34:
        LODWORD(v24) = v6;
        WPP_RECORDER_AND_TRACE_SF_d(
          v14->Logger,
          v9,
          v15,
          gFullLog,
          2u,
          0x14u,
          v16,
          (GUID *)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
          v24);
      }
    }
    else
    {
      if ( (*gpsi & 0x2000) == 0 )
      {
        if ( (*(v8 - 1) & 0xAA) != 0 )
        {
          xxxSynchronizeDWMWindowChanges(gpsi);
        }
        v22 = UpconvertTime(*v8);
        v23 = MilliSecsToQpcCount(v22);
        if ( v7 )
        {
          v4 = 1;
        }
        if ( !(unsigned int)xxxMouseEventDirect(
                              *(v8 - 4),
                              *(v8 - 3),
                              *(v8 - 2),
                              *(v8 - 1),
                              v22,
                              v23,
                              *((_QWORD *)v8 + 1),
                              v7 == 0) )
        {
          v17 = WPP_GLOBAL_Control;
          v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v20 = v5 < 0x501u;
            v21 = 30;
            goto LABEL_76;
          }
          goto LABEL_77;
        }
        goto LABEL_10;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = 29;
        goto LABEL_34;
      }
    }
    v9 = 1;
LABEL_12:
    ++v6;
  }
  while ( v6 < v3 );
  if ( v4 )
  {
    xxxWaitForDITMouseInjectionFlush();
  }
  return v6;
}
