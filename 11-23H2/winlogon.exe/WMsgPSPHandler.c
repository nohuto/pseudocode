/*
 * XREFs of ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ShouldDisconnectOnSleep@@YAHXZ
 *     ?SuspendPowerTransitions@@YAXXZ
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     ?WMsgDisplayOffHandler@@YAXH@Z
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     WPP_SF_
 *     WPP_SF_l
 *     WPP_SF_lllll
 */

__int64 __fastcall WMsgPSPHandler(int a1, struct tagPOWERSTATEPARAMS *a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // eax
  unsigned __int16 v16; // dx
  int v18; // edi
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  unsigned int v20; // r14d
  int v21; // r8d
  void *v22; // rdx
  __int64 v23; // r8
  char v24; // r9
  int v25; // edi
  struct _StateMachineSignalData *v26; // rdx
  unsigned int v27; // ecx
  DWORD v28; // eax
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  int v30; // [rsp+48h] [rbp-28h]
  int v31; // [rsp+4Ch] [rbp-24h]
  __int64 v32; // [rsp+50h] [rbp-20h]
  struct _RPC_ASYNC_STATE *v33; // [rsp+58h] [rbp-18h] BYREF
  int v34; // [rsp+60h] [rbp-10h]
  __int64 v35; // [rsp+64h] [rbp-Ch]
  int v36; // [rsp+6Ch] [rbp-4h]
  unsigned int v37; // [rsp+A0h] [rbp+30h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_lllll(
      WPP_GLOBAL_Control->Logger,
      0x5Eu,
      (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
      a1,
      *(_DWORD *)a2,
      *((_DWORD *)a2 + 1),
      *((_DWORD *)a2 + 2),
      *((_DWORD *)a2 + 3));
    v8 = WPP_GLOBAL_Control;
  }
  v9 = a1 - 257;
  if ( !v9 )
  {
    if ( v8 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v8->Flags[0] & 0x40) == 0 || v8->Level < 5u )
    {
      goto LABEL_40;
    }
    v16 = 95;
    goto LABEL_35;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v8 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v8->Flags[0] & 0x40) == 0 || v8->Level < 5u )
    {
      goto LABEL_40;
    }
    v16 = 96;
    goto LABEL_35;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
    {
      WPP_SF_(v8->Logger, 0x61u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    }
    v26 = (struct _StateMachineSignalData *)&v33;
    v34 = *(_DWORD *)a2;
    v27 = 6;
    LODWORD(v35) = *((_DWORD *)a2 + 1);
    goto LABEL_94;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v37 = 0;
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
    {
      WPP_SF_(v8->Logger, 0x64u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    }
    WlInactivityGetEASSettings((struct _WLSM_GLOBAL_CONTEXT *)v8, &v37);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x65u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v37);
      v8 = WPP_GLOBAL_Control;
    }
    if ( (g_fLockConsoleOnWake || v37) && qword_1400E4530 )
    {
      if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 4u )
      {
        WPP_SF_(v8->Logger, 0x66u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      v26 = 0LL;
      v27 = 35;
      goto LABEL_94;
    }
    if ( v8 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v8->Flags[0] & 0x40) == 0 || v8->Level < 4u )
    {
      goto LABEL_40;
    }
    v16 = 103;
    goto LABEL_35;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
    {
      WPP_SF_(v8->Logger, 0x63u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    }
    if ( !(unsigned int)ShouldDisconnectOnSleep() )
    {
      WMsgDisplayOffHandler(0LL);
      goto LABEL_40;
    }
LABEL_109:
    WinStationDisconnectWrapper((CGlobalStore **)&xGlobalContext, v22, v23, v24);
    goto LABEL_40;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
    {
      WPP_SF_(v8->Logger, 0x68u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      v8 = WPP_GLOBAL_Control;
    }
    v15 = *((_DWORD *)a2 + 1);
    if ( v15 != 5 )
    {
      if ( v15 == 1 )
      {
        if ( !*(_DWORD *)a2 && (*((_BYTE *)a2 + 8) & 8) == 0 && byte_1400E4AD4 )
        {
          byte_1400E4AD4 = 0;
          if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
          {
            WPP_SF_(v8->Logger, 0x6Au, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
          }
          v26 = 0LL;
          v27 = 5;
          goto LABEL_94;
        }
        goto LABEL_37;
      }
      if ( (unsigned int)(v15 - 2) <= 2 && *(_DWORD *)a2 == 2 )
      {
        if ( v8 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v8->Flags[0] & 0x40) == 0 || v8->Level < 5u )
        {
          goto LABEL_40;
        }
        v16 = 107;
        goto LABEL_35;
      }
LABEL_37:
      if ( v8 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v8->Flags[0] & 0x40) == 0 || v8->Level < 5u )
      {
        goto LABEL_40;
      }
      v16 = 108;
      goto LABEL_35;
    }
    if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
    {
      goto LABEL_37;
    }
    if ( v8 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v8->Flags[0] & 0x40) == 0 || v8->Level < 5u )
    {
      goto LABEL_40;
    }
    v16 = 105;
LABEL_35:
    WPP_SF_(v8->Logger, v16, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    goto LABEL_40;
  }
  v18 = v14 - 1;
  if ( v18 )
  {
    v25 = v18 - 764;
    if ( v25 && v25 != 5 )
    {
      return 1LL;
    }
    if ( v8 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v8->Flags[0] & 0x40) == 0 || v8->Level < 4u )
    {
LABEL_40:
      *a4 = 0;
      return 1LL;
    }
    v16 = 98;
    goto LABEL_35;
  }
  if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
  {
    WPP_SF_(v8->Logger, 0x6Du, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
  }
  v37 = 0;
  WlInactivityGetEASSettings((struct _WLSM_GLOBAL_CONTEXT *)v8, &v37);
  v19 = WPP_GLOBAL_Control;
  v20 = v37;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x6Eu, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v37);
    v19 = WPP_GLOBAL_Control;
  }
  v21 = *((_DWORD *)a2 + 1);
  if ( v21 != 5 )
  {
    if ( (unsigned int)(v21 - 2) > 2 || *(_DWORD *)a2 != 2 )
    {
      goto LABEL_54;
    }
    v35 = 0LL;
    v36 = 0;
    if ( v19 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v19->Flags[0] & 0x40) != 0 && v19->Level >= 5u )
    {
      WPP_SF_(v19->Logger, 0x72u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    }
    if ( !(unsigned int)ShouldDisconnectOnSleep() )
    {
      if ( !g_fLockConsoleOnWake && !v20 || !qword_1400E4530 )
      {
        if ( *((_DWORD *)qword_1400E4520 + 78) )
        {
          v28 = WaitForSingleObject(*((HANDLE *)qword_1400E4520 + 40), 0x7D0u);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
            && WPP_GLOBAL_Control->Level >= 5u )
          {
            WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x74u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v28);
          }
        }
        goto LABEL_40;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x73u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
      {
        SuspendPowerTransitions();
      }
      v33 = a3;
      v34 = 4;
      g_fNeedLockIgnoreEvent = 1;
      WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v33);
      return 0LL;
    }
    goto LABEL_108;
  }
  if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
  {
LABEL_54:
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"ntoskrnl.exe", *(_DWORD *)a2, v21);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      goto LABEL_40;
    }
    v16 = 117;
    goto LABEL_35;
  }
  byte_1400E4AD4 = 1;
  v29 = 0LL;
  v32 = 0LL;
  v35 = 0LL;
  v36 = 0;
  if ( v19 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v19->Flags[0] & 0x40) != 0 && v19->Level >= 5u )
  {
    WPP_SF_(v19->Logger, 0x6Fu, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
  }
  v30 = *(_DWORD *)a2;
  v31 = *((_DWORD *)a2 + 1);
  if ( (unsigned int)ShouldDisconnectOnSleep() )
  {
LABEL_108:
    SuspendPowerTransitions();
    goto LABEL_109;
  }
  if ( !g_fLockConsoleOnWake && !v20 || !qword_1400E4530 )
  {
    v26 = (struct _StateMachineSignalData *)&v29;
    v27 = 4;
LABEL_94:
    WlStateMachineSetSignal(v27, v26);
    goto LABEL_40;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x70u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
  }
  if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
  {
    SuspendPowerTransitions();
  }
  v33 = a3;
  v34 = 5;
  WlStateMachineSetSignal(4u, (struct _StateMachineSignalData *)&v29);
  WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v33);
  g_fNeedLockIgnoreEvent = 1;
  return 0LL;
}
