/*
 * XREFs of ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180004A50
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180004E30 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180005EC0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180008360 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001B714 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001DDE0 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 * Callees:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000A260 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 */

void __fastcall CServiceModule::ShutdownDisabledPenProcesses(CServiceModule *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int16 v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+22h] [rbp-3Eh]
  _BYTE v8[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v9; // [rsp+54h] [rbp-Ch]
  __int16 v10; // [rsp+56h] [rbp-Ah]

  v2 = WPP_GLOBAL_Control;
  v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v3 )
  {
    v6 = 56;
    *(_OWORD *)&v8[16] = 0LL;
    v7 = 0LL;
    v9 = 0;
    *(_QWORD *)v8 = 0LL;
    v10 = 0;
    *(_QWORD *)&v8[26] = 0x61B00020000LL;
    BYTE2(v7) = 1;
    *(_OWORD *)&v8[6] = MobTabEventGuid;
    WORD2(v7) = 1563;
    EtwLogTraceEvent(v3, &v6);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x10) != 0 )
    WPP_SF_s(
      v2[2],
      53LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
  CServiceModule::_RemovePenProcessesWorker(this, 1u, 1u, 0xFFFFFFFF);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      54LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
    v4 = WPP_GLOBAL_Control;
  }
  v5 = v4[7];
  if ( v5 )
  {
    v6 = 56;
    *(_OWORD *)&v8[16] = 0LL;
    v7 = 0LL;
    v9 = 0;
    *(_QWORD *)v8 = 0LL;
    v10 = 0;
    *(_QWORD *)&v8[26] = 0x61B00020000LL;
    BYTE2(v7) = 2;
    *(_OWORD *)&v8[6] = MobTabEventGuid;
    WORD2(v7) = 1563;
    EtwLogTraceEvent(v5, &v6);
  }
}
