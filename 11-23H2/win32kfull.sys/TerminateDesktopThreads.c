/*
 * XREFs of ?TerminateDesktopThreads@@YAXXZ
 * Callers:
 *     ?InitiateWin32kCleanup@@YAHXZ
 * Callees:
 *     IPostQuitMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall TerminateDesktopThreads(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  void *v9; // rcx
  char v10; // dl
  char v11; // di
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  NTSTATUS v13; // ebx
  char v14; // dl
  char v15; // dl
  __int64 v16; // r9
  char v17; // dl
  char v18; // dl
  char v19; // dl
  char v20; // dl
  char v21; // dl
  PVOID Object[9]; // [rsp+40h] [rbp-48h] BYREF
  char v23; // [rsp+90h] [rbp+8h]
  LARGE_INTEGER Timeout; // [rsp+98h] [rbp+10h] BYREF

  *(_OWORD *)Object = 0LL;
  v3 = 0;
  v23 = 0;
  if ( *(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 3432) )
  {
    v8 = SGDGetUserSessionState(v5, v4, v6);
    CTouchProcessor::CleanupInputDestHwndRefsForDesktopThreadExit(*(_QWORD *)(v8 + 3432));
  }
  v9 = (void *)gTermIO[8];
  if ( v9 )
  {
    Object[0] = (PVOID)gTermIO[8];
    ObfReferenceObject(v9);
    v3 = 1;
    if ( gTermIO[7] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v15 = 0;
      }
      if ( v15 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
          4u,
          0x14u,
          0xAu,
          (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
      }
      LODWORD(gTermIO[0]) |= 8u;
      KeSetEvent((PRKEVENT)gTermIO[7], 1, 0);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v10 = 0;
      }
      if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
          4u,
          0x14u,
          0xBu,
          (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
      }
      IPostQuitMessage(gTermIO[2], 0);
      v23 = 1;
    }
    gdwHydraHint |= 0x80000u;
  }
  else if ( gTermIO[1] )
  {
    HMAssignmentUnlock((__int64)&gTermIO[1]);
  }
  if ( !::Object )
  {
    goto LABEL_14;
  }
  Object[1] = ::Object;
  ObfReferenceObject(::Object);
  ++v3;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v17 = 0;
  }
  if ( v17 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v17,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
      4u,
      0x14u,
      0xCu,
      (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
  }
  if ( Event )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    if ( v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v16,
        4u,
        0x14u,
        0xDu,
        (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
    }
    gTermNOIO |= 8u;
    KeSetEvent(Event, 1, 0);
LABEL_14:
    v11 = 0;
    goto LABEL_15;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v19 = 0;
  }
  if ( v19 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v19,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
  }
  IPostQuitMessage(qword_1C03649F0, 0);
  v11 = 1;
LABEL_15:
  if ( v3 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (LOBYTE(v4) = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      LOBYTE(v4) = 0;
    }
    LOBYTE(v6) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v6,
        (__int64)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
        4u,
        0x14u,
        0xFu,
        (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
    }
    Timeout.QuadPart = -100000000LL;
    while ( 1 )
    {
      UserSessionSwitchLeaveCrit(v12, v4, v6, v7);
      v13 = KeWaitForMultipleObjects(v3, Object, WaitAll, WrUserRequest, 0, 0, &Timeout, 0LL);
      EnterCrit(1LL, 0LL);
      if ( v13 != STATUS_TIMEOUT )
      {
        break;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (LOBYTE(v4) = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        LOBYTE(v4) = 0;
      }
      LOBYTE(v6) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v6,
          (__int64)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
          2u,
          0x14u,
          0x10u,
          (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
      }
      gdwHydraHint |= 0x800000u;
      if ( v23 == 1 && gTermIO[2] )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v20 = 0;
        }
        if ( v20 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v20,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
            2u,
            0x14u,
            0x11u,
            (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
        }
        IPostQuitMessage(gTermIO[2], 0);
      }
      if ( v11 == 1 && qword_1C03649F0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v21 = 0;
        }
        if ( v21 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v21,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
            2u,
            0x14u,
            0x12u,
            (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
        }
        IPostQuitMessage(qword_1C03649F0, 0);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v14 = 0;
    }
    if ( v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
        4u,
        0x14u,
        0x13u,
        (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
    }
    ObfDereferenceObject(Object[0]);
    if ( v3 > 1 )
    {
      ObfDereferenceObject(Object[1]);
    }
  }
  gdwHydraHint |= 0x800u;
}
