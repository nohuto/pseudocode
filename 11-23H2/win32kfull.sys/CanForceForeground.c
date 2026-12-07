/*
 * XREFs of ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     ?_AllowSetForegroundWindow@@YA?AW4AllowSetForegroundWindowResult@@KW4AllowSetForegroundWindowPolicy@@@Z
 *     ?_LockSetForegroundWindow@@YA_NI@Z
 *     ?ForceForegroundChangeOnMinimize@@YA_NPEAUtagWND@@0@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     _anonymous_namespace_::CheckAllowForeground
 *     _anonymous_namespace_::CheckCanonicalForegroundAccess
 *     EditionAllowProcessLaunchForegroundPolicy
 *     xxxHardErrorControl
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall CanForceForeground(const struct tagPROCESSINFO *a1)
{
  __int64 PtiLastWoken; // rax
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // dl
  char v5; // r8
  __int64 v6; // r9
  const struct tagPROCESSINFO *v8; // rdx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // dl
  char v11; // r8
  USHORT v12; // r9
  char v13; // dl
  unsigned int *v14; // rax
  __int64 v15; // r9
  char v16; // bl

  PtiLastWoken = CInputGlobals::GetPtiLastWoken(gpInputGlobals);
  if ( !PtiLastWoken )
  {
    v3 = WPP_GLOBAL_Control;
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v4 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 1;
    }
    v6 = 48LL;
    goto LABEL_8;
  }
  v8 = *(const struct tagPROCESSINFO **)(PtiLastWoken + 432);
  if ( v8 == a1 )
  {
    v9 = WPP_GLOBAL_Control;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 1;
    }
    v12 = 49;
    goto LABEL_17;
  }
  if ( !gptiForeground )
  {
    v3 = WPP_GLOBAL_Control;
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v4 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 1;
    }
    v6 = 50LL;
LABEL_8:
    WPP_RECORDER_AND_TRACE_SF_(
      v3->Logger,
      v4,
      v5,
      v6,
      4u,
      2u,
      v6,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    return 1;
  }
  if ( *(const struct tagPROCESSINFO **)(gptiForeground + 432LL) == a1 )
  {
    v9 = WPP_GLOBAL_Control;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 1;
    }
    v12 = 51;
LABEL_17:
    WPP_RECORDER_AND_TRACE_SF_D(
      v9->Logger,
      v10,
      v11,
      gFullLog,
      4u,
      2u,
      v12,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      *((_DWORD *)a1 + 14));
    return 1;
  }
  if ( (*((_DWORD *)a1 + 3) & 0x80100) != 0 )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        2u,
        0x34u,
        (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
        *((_DWORD *)a1 + 14),
        *((_DWORD *)a1 + 3) & 0x80100);
    }
    return 1;
  }
  if ( a1 == (const struct tagPROCESSINFO *)gppiInputProvider )
  {
    v9 = WPP_GLOBAL_Control;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 1;
    }
    v12 = 53;
    goto LABEL_17;
  }
  if ( !gpqForeground )
  {
    v3 = WPP_GLOBAL_Control;
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v4 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 1;
    }
    v6 = 54LL;
    goto LABEL_8;
  }
  if ( !gfDebugForegroundIgnoreDebugPort
    && (PsGetProcessDebugPort(*(_QWORD *)v8) || PsGetProcessDebugPort(**(_QWORD **)(gptiForeground + 432LL))) )
  {
    v3 = WPP_GLOBAL_Control;
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v4 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 1;
    }
    v6 = 55LL;
    goto LABEL_8;
  }
  v14 = (unsigned int *)UPDWORDPointer(0x2000LL);
  if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(gpInputGlobals, *v14) )
  {
    v3 = WPP_GLOBAL_Control;
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v4 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 1;
    }
    v6 = 56LL;
    goto LABEL_8;
  }
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v16 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v15,
      4u,
      2u,
      0x39u,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
  }
  return 0;
}
