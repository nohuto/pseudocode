/*
 * XREFs of ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140040680
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140006D64 (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140007B20 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x14002E2C4 (-SuspendPowerTransitions@@YAXXZ.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x1400404D0 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x1400405D4 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?ShouldDisconnectOnSleep@@YAHXZ @ 0x140040980 (-ShouldDisconnectOnSleep@@YAHXZ.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400409D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     WPP_SF_lllll @ 0x140088840 (WPP_SF_lllll.c)
 */

__int64 __fastcall WMsgPSPHandler(
        unsigned int a1,
        struct tagPOWERSTATEPARAMS *a2,
        struct _RPC_ASYNC_STATE *a3,
        int *a4)
{
  CUser *v8; // rcx
  unsigned int v9; // edi
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // edi
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v18; // edi
  CUser *v19; // rcx
  unsigned int v20; // r14d
  __int64 v21; // r8
  void *v22; // rdx
  __int64 v23; // r8
  char v24; // r9
  int v25; // edi
  struct _StateMachineSignalData *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // [rsp+40h] [rbp-30h] BYREF
  int v29; // [rsp+48h] [rbp-28h]
  int v30; // [rsp+4Ch] [rbp-24h]
  __int64 v31; // [rsp+50h] [rbp-20h]
  struct _RPC_ASYNC_STATE *v32; // [rsp+58h] [rbp-18h] BYREF
  int v33; // [rsp+60h] [rbp-10h]
  __int64 v34; // [rsp+64h] [rbp-Ch]
  int v35; // [rsp+6Ch] [rbp-4h]
  unsigned int v36; // [rsp+A0h] [rbp+30h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      94LL,
      &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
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
    if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_40;
    v16 = 95LL;
    goto LABEL_35;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_40;
    v16 = 96LL;
    goto LABEL_35;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 97LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    v26 = (struct _StateMachineSignalData *)&v32;
    v33 = *(_DWORD *)a2;
    v27 = 6LL;
    LODWORD(v34) = *((_DWORD *)a2 + 1);
    goto LABEL_94;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v36 = 0;
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 100LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    WlInactivityGetEASSettings(v8, &v36);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 101LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      v8 = WPP_GLOBAL_Control;
    }
    if ( (g_fLockConsoleOnWake || v36) && qword_1400E4530 )
    {
      if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v8 + 2), 102LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      v26 = 0LL;
      v27 = 35LL;
      goto LABEL_94;
    }
    if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
      goto LABEL_40;
    v16 = 103LL;
    goto LABEL_35;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 99LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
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
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v8 + 2), 104LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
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
          if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
            WPP_SF_(*((_QWORD *)v8 + 2), 106LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
          v26 = 0LL;
          v27 = 5LL;
          goto LABEL_94;
        }
        goto LABEL_37;
      }
      if ( (unsigned int)(v15 - 2) <= 2 && *(_DWORD *)a2 == 2 )
      {
        if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
          goto LABEL_40;
        v16 = 107LL;
        goto LABEL_35;
      }
LABEL_37:
      if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
        goto LABEL_40;
      v16 = 108LL;
      goto LABEL_35;
    }
    if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
      goto LABEL_37;
    if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_40;
    v16 = 105LL;
LABEL_35:
    WPP_SF_(*((_QWORD *)v8 + 2), v16, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    goto LABEL_40;
  }
  v18 = v14 - 1;
  if ( v18 )
  {
    v25 = v18 - 764;
    if ( v25 && v25 != 5 )
      return 1LL;
    if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
    {
LABEL_40:
      *a4 = 0;
      return 1LL;
    }
    v16 = 98LL;
    goto LABEL_35;
  }
  if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v8 + 2), 109LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
  v36 = 0;
  WlInactivityGetEASSettings(v8, &v36);
  v19 = WPP_GLOBAL_Control;
  v20 = v36;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 110LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    v19 = WPP_GLOBAL_Control;
  }
  v21 = *((unsigned int *)a2 + 1);
  if ( (_DWORD)v21 != 5 )
  {
    if ( (unsigned int)(v21 - 2) > 2 || *(_DWORD *)a2 != 2 )
      goto LABEL_54;
    v34 = 0LL;
    v35 = 0;
    if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 0x40) != 0 && *((_BYTE *)v19 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v19 + 2), 114LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    if ( !(unsigned int)ShouldDisconnectOnSleep() )
    {
      if ( !g_fLockConsoleOnWake && !v20 || !qword_1400E4530 )
      {
        if ( *((_DWORD *)qword_1400E4520 + 78) )
        {
          WaitForSingleObject(*((HANDLE *)qword_1400E4520 + 40), 0x7D0u);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_l(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              116LL,
              (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
          }
        }
        goto LABEL_40;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 115LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
        SuspendPowerTransitions();
      v32 = a3;
      v33 = 4;
      g_fNeedLockIgnoreEvent = 1;
      WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v32);
      return 0LL;
    }
    goto LABEL_108;
  }
  if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
  {
LABEL_54:
    MicrosoftTelemetryAssertTriggeredArgs("ntoskrnl.exe", *(unsigned int *)a2, v21);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_40;
    }
    v16 = 117LL;
    goto LABEL_35;
  }
  byte_1400E4AD4 = 1;
  v28 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  v35 = 0;
  if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 0x40) != 0 && *((_BYTE *)v19 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v19 + 2), 111LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
  v29 = *(_DWORD *)a2;
  v30 = *((_DWORD *)a2 + 1);
  if ( (unsigned int)ShouldDisconnectOnSleep() )
  {
LABEL_108:
    SuspendPowerTransitions();
    goto LABEL_109;
  }
  if ( !g_fLockConsoleOnWake && !v20 || !qword_1400E4530 )
  {
    v26 = (struct _StateMachineSignalData *)&v28;
    v27 = 4LL;
LABEL_94:
    WlStateMachineSetSignal(v27, v26);
    goto LABEL_40;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 112LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
  }
  if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
    SuspendPowerTransitions();
  v32 = a3;
  v33 = 5;
  WlStateMachineSetSignal(4LL, (struct _StateMachineSignalData *)&v28);
  WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v32);
  g_fNeedLockIgnoreEvent = 1;
  return 0LL;
}
