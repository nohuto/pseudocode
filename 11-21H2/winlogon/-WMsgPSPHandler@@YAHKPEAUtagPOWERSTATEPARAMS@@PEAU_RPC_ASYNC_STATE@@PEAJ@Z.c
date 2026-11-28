/*
 * XREFs of ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140021D60
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005DD4 (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140020EAC (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140024F6C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x14003ADA4 (-SuspendPowerTransitions@@YAXXZ.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14003B260 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14003B46C (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?ShouldDisconnectOnSleep@@YAHXZ @ 0x14003B7FC (-ShouldDisconnectOnSleep@@YAHXZ.c)
 *     WPP_SF_lllll @ 0x140070710 (WPP_SF_lllll.c)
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
  int v18; // edi
  CUser *v19; // rcx
  unsigned int v20; // r14d
  __int64 v21; // r8
  void *v22; // rdx
  unsigned int v23; // r8d
  unsigned __int8 v24; // r9
  int v25; // edi
  int v26; // eax
  int v27; // edx
  struct _StateMachineSignalData *v28; // rdx
  unsigned int v29; // ecx
  DWORD v30; // eax
  __int64 v31; // [rsp+40h] [rbp-30h] BYREF
  int v32; // [rsp+48h] [rbp-28h]
  int v33; // [rsp+4Ch] [rbp-24h]
  __int64 v34; // [rsp+50h] [rbp-20h]
  struct _RPC_ASYNC_STATE *v35; // [rsp+58h] [rbp-18h] BYREF
  int v36; // [rsp+60h] [rbp-10h]
  __int64 v37; // [rsp+64h] [rbp-Ch]
  int v38; // [rsp+6Ch] [rbp-4h]
  unsigned int v39; // [rsp+A0h] [rbp+30h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      93LL,
      &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids,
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
      goto LABEL_41;
    v16 = 94LL;
    goto LABEL_35;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_41;
    v16 = 95LL;
    goto LABEL_35;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 96LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
    v28 = (struct _StateMachineSignalData *)&v35;
    v36 = *(_DWORD *)a2;
    v29 = 6;
    LODWORD(v37) = *((_DWORD *)a2 + 1);
    goto LABEL_90;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v39 = 0;
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 99LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
    WlInactivityGetEASSettings(v8, &v39);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v39);
      v8 = WPP_GLOBAL_Control;
    }
    if ( (g_fLockConsoleOnWake || v39) && qword_1400CBEF0 )
    {
      if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v8 + 2), 101LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
      v28 = 0LL;
      v29 = 35;
      goto LABEL_90;
    }
    if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
      goto LABEL_41;
    v16 = 102LL;
    goto LABEL_35;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 98LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
    if ( !(unsigned int)ShouldDisconnectOnSleep() )
    {
      WMsgDisplayOffHandler(0);
      goto LABEL_41;
    }
LABEL_106:
    WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v22, v23, v24);
    goto LABEL_41;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v8 + 2), 103LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
      v8 = WPP_GLOBAL_Control;
    }
    v15 = *((_DWORD *)a2 + 1);
    if ( v15 != 5 )
    {
      if ( v15 == 1 )
      {
        if ( !*(_DWORD *)a2 && (*((_BYTE *)a2 + 8) & 8) == 0 && byte_1400CC5A8 )
        {
          byte_1400CC5A8 = 0;
          if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
            WPP_SF_(*((_QWORD *)v8 + 2), 105LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
          v28 = 0LL;
          v29 = 5;
          goto LABEL_90;
        }
        goto LABEL_38;
      }
      if ( (unsigned int)(v15 - 2) <= 2 && *(_DWORD *)a2 == 2 )
      {
        if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
          goto LABEL_41;
        v16 = 106LL;
        goto LABEL_35;
      }
LABEL_38:
      if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
        goto LABEL_41;
      v16 = 107LL;
      goto LABEL_35;
    }
    if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
      goto LABEL_38;
    if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_41;
    v16 = 104LL;
LABEL_35:
    WPP_SF_(*((_QWORD *)v8 + 2), v16, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
    goto LABEL_41;
  }
  v18 = v14 - 1;
  if ( v18 )
  {
    v25 = v18 - 764;
    if ( v25 && v25 != 5 )
      return 1LL;
    if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
    {
LABEL_41:
      *a4 = 0;
      return 1LL;
    }
    v16 = 97LL;
    goto LABEL_35;
  }
  if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v8 + 2), 108LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
  v39 = 0;
  WlInactivityGetEASSettings(v8, &v39);
  v19 = WPP_GLOBAL_Control;
  v20 = v39;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 109LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v39);
    v19 = WPP_GLOBAL_Control;
  }
  v21 = *((unsigned int *)a2 + 1);
  if ( (_DWORD)v21 != 5 )
  {
    if ( (unsigned int)(v21 - 2) > 2 || *(_DWORD *)a2 != 2 )
      goto LABEL_55;
    v37 = 0LL;
    v38 = 0;
    if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 0x40) != 0 && *((_BYTE *)v19 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v19 + 2), 113LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
    if ( !(unsigned int)ShouldDisconnectOnSleep() )
    {
      if ( !g_fLockConsoleOnWake && !v20 || !qword_1400CBEF0 )
      {
        if ( *((_DWORD *)qword_1400CBEE0 + 78) )
        {
          v30 = WaitForSingleObject(*((HANDLE *)qword_1400CBEE0 + 40), 0x7D0u);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 115LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v30);
          }
        }
        goto LABEL_41;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 114LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
      }
      if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
        SuspendPowerTransitions();
      v35 = a3;
      v36 = 4;
      g_fNeedLockIgnoreEvent = 1;
      WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v35);
      return 0LL;
    }
    goto LABEL_105;
  }
  if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
  {
LABEL_55:
    MicrosoftTelemetryAssertTriggeredArgs("ntoskrnl.exe", *(unsigned int *)a2, v21);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_41;
    }
    v16 = 116LL;
    goto LABEL_35;
  }
  byte_1400CC5A8 = 1;
  v31 = 0LL;
  v34 = 0LL;
  v37 = 0LL;
  v38 = 0;
  v26 = 2;
  v27 = 5;
  if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 0x40) != 0 && *((_BYTE *)v19 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v19 + 2), 110LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
    v26 = *(_DWORD *)a2;
    v27 = *((_DWORD *)a2 + 1);
  }
  v32 = v26;
  v33 = v27;
  if ( (unsigned int)ShouldDisconnectOnSleep() )
  {
LABEL_105:
    SuspendPowerTransitions();
    goto LABEL_106;
  }
  if ( !g_fLockConsoleOnWake && !v20 || !qword_1400CBEF0 )
  {
    v28 = (struct _StateMachineSignalData *)&v31;
    v29 = 4;
LABEL_90:
    WlStateMachineSetSignal(v29, v28);
    goto LABEL_41;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 111LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
  }
  if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
    SuspendPowerTransitions();
  v35 = a3;
  v36 = 5;
  WlStateMachineSetSignal(4u, (struct _StateMachineSignalData *)&v31);
  WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v35);
  g_fNeedLockIgnoreEvent = 1;
  return 0LL;
}
