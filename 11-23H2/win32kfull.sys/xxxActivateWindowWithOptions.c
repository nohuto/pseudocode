/*
 * XREFs of ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@@Z
 * Callers:
 *     ?xxxActivateWindow@@YA_NPEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxSetActiveWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     xxxDestroyWindow
 *     xxxHandleNCMouseGuys
 *     xxxMenuWindowProc
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     _anonymous_namespace_::ComputeWindowToActivate
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall xxxActivateWindowWithOptions(const struct tagWND *a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  int v6; // r15d
  char v7; // si
  int v8; // ebx
  struct tagWND *v9; // r13
  __int64 v10; // rcx
  WPP_TRACE_CONTROL_BLOCK **v11; // rdx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  int v13; // ebx
  char v14; // dl
  unsigned int v15; // r15d
  char v16; // r9
  const char *v17; // rax
  char v18; // bl
  unsigned int ThreadId; // eax
  USHORT v20; // cx
  char v21; // dl
  char v22; // dl
  char v23; // r9
  char v25; // dl
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  char v27; // dl
  char v28; // r8
  USHORT v29; // ax
  __int64 v30; // [rsp+40h] [rbp-40h]
  bool v31; // [rsp+50h] [rbp-30h]
  char v32; // [rsp+51h] [rbp-2Fh]
  bool v33; // [rsp+52h] [rbp-2Eh]
  char v34; // [rsp+53h] [rbp-2Dh]
  __int128 v35; // [rsp+58h] [rbp-28h] BYREF
  __int128 v36; // [rsp+68h] [rbp-18h] BYREF
  __int64 v37; // [rsp+78h] [rbp-8h]
  bool v38; // [rsp+C0h] [rbp+40h]

  v32 = 0;
  v38 = 0;
  v36 = 0LL;
  v5 = a4;
  v33 = 0;
  v37 = 0LL;
  LOBYTE(a4) = 0;
  v31 = 0;
  v6 = 2;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
  {
    return 0;
  }
  v7 = 1;
  if ( a2 )
  {
    v35 = 0LL;
    if ( !anonymous_namespace_::ComputeWindowToActivate(a1, a2, a3, &v35) )
    {
LABEL_70:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v7 = 0;
      }
      if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          a4,
          4u,
          2u,
          0x5Fu,
          (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
      }
      return 0;
    }
    v9 = (struct tagWND *)v35;
    if ( !(_QWORD)v35 || (v8 = DWORD2(v35)) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3956);
      v8 = DWORD2(v35);
      v9 = (struct tagWND *)v35;
    }
    LOBYTE(a4) = a1 != v9;
    v31 = a1 != v9;
  }
  else
  {
    if ( (_DWORD)a3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3944);
      LOBYTE(a4) = 0;
    }
    v8 = 1;
    v9 = a1;
    v33 = v5 == 1;
  }
  if ( !v9 )
  {
    goto LABEL_70;
  }
  if ( !v8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3975);
    LOBYTE(a4) = v31;
  }
  if ( (_BYTE)a4 )
  {
    *(_QWORD *)&v36 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v36;
    *((_QWORD *)&v36 + 1) = v9;
    HMLockObject((__int64)v9);
  }
  v10 = *((_QWORD *)v9 + 2);
  v11 = &WPP_GLOBAL_Control;
  if ( *(_QWORD *)(v10 + 440) == *(_QWORD *)(gptiCurrent + 440LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    if ( v21 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
        4u,
        2u,
        0x60u,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    }
    v34 = anonymous_namespace_::FAllowForegroundActivate((__int64)v9);
    if ( v34 )
    {
      v38 = *(_DWORD *)(gptiCurrent + 916LL) == 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v12 = (WPP_TRACE_CONTROL_BLOCK *)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v12 & 2) == 0)
        || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v25 = 0;
      }
      LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v25 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v25,
          a3,
          gFullLog,
          4u,
          2u,
          0x61u,
          (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
          *(_DWORD *)(gptiCurrent + 916LL) == 0);
      }
      v23 = 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v22 = 0;
      }
      if ( v22 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          98LL,
          4u,
          2u,
          0x62u,
          (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
      }
      v23 = anonymous_namespace_::xxxLocalActivateWindow(v9);
    }
    LOBYTE(v11) = v38;
    v32 = v23;
    if ( !v34 )
    {
      goto LABEL_63;
    }
    goto LABEL_25;
  }
  if ( v10 == gptiCurrent )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4020);
    v11 = &WPP_GLOBAL_Control;
  }
  if ( v8 == 5 )
  {
    v6 = 31;
    v26 = WPP_GLOBAL_Control;
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v27 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_25;
    }
    v29 = 99;
LABEL_110:
    WPP_RECORDER_AND_TRACE_SF_(
      v26->Logger,
      v27,
      v28,
      (__int64)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      4u,
      2u,
      v29,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    goto LABEL_25;
  }
  if ( v8 == 6 )
  {
    v6 = 31;
    v26 = WPP_GLOBAL_Control;
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v27 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_25;
    }
    v29 = 100;
    goto LABEL_110;
  }
  v12 = (WPP_TRACE_CONTROL_BLOCK *)gpqForeground;
  if ( gpqForeground != *(_QWORD *)(gptiCurrent + 440LL) && gpqForeground )
  {
    goto LABEL_63;
  }
  if ( (*(_DWORD *)(gptiCurrent + 496LL) & 0x20) != 0 || *(_DWORD *)(gptiCurrent + 916LL) || (v38 = 0, v33) )
  {
    v38 = 1;
  }
  v13 = v8 - 3;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v6 = 3;
    }
  }
  else
  {
    v6 = 3;
    if ( (unsigned int)CoreWindowProp::IsComponent(a1) && !CoreWindowProp::GetHost(a1) )
    {
      v6 = 11;
    }
  }
LABEL_25:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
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
      101LL,
      4u,
      2u,
      0x65u,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
  }
  v15 = v6 | 4;
  if ( *(_QWORD *)(*((_QWORD *)v9 + 2) + 440LL) == gpqForeground && gpqForeground == *(_QWORD *)(gptiCurrent + 440LL) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4148);
  }
  v16 = xxxSetForegroundWindowWithOptions(v9, v15, 0LL, v33);
  v32 = v16;
  LOBYTE(v11) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = "Success";
    if ( !v16 )
    {
      v17 = "Failure";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      (char)v11,
      a3,
      gFullLog,
      4u,
      2u,
      0x66u,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      v17);
  }
  if ( v38 )
  {
    *(_DWORD *)(gptiCurrent + 496LL) |= 0x20u;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v7 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_63;
    }
    ThreadId = (unsigned int)PsGetThreadId((PETHREAD)*gptiCurrent);
    v20 = 103;
  }
  else
  {
    *(_DWORD *)(gptiCurrent + 496LL) &= ~0x20u;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v7 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_63;
    }
    ThreadId = (unsigned int)PsGetThreadId((PETHREAD)*gptiCurrent);
    v20 = 104;
  }
  LODWORD(v30) = ThreadId;
  WPP_RECORDER_AND_TRACE_SF_D(
    WPP_GLOBAL_Control->Logger,
    v7,
    v18,
    gFullLog,
    4u,
    2u,
    v20,
    (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
    v30);
LABEL_63:
  if ( v31 )
  {
    ThreadUnlock1(v12, v11, a3);
  }
  return v32;
}
