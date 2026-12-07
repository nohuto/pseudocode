/*
 * XREFs of EQoSStartModules
 * Callers:
 *     InetStartInspectModule
 * Callees:
 *     EQoSCleanupPolicyGlobals
 *     EQoSHiveLoadNotifyRegister
 *     EQoSHkeClientInitialize
 *     EQoSHkeClientTerminate
 *     EQoSInitializePolicyGlobals
 *     EQoSInitializeProxy
 *     EQoSStartCounters
 *     EQoSStartPacerClient
 *     EQoSStartUnifiedProvider
 *     EQoSStopPacerClient
 *     EQoSStopUnifiedProvider
 *     McGenEventRegister_EtwRegister
 *     McGenEventUnregister_EtwUnregister
 *     WPP_SF_d
 */

__int64 __fastcall EQoSStartModules(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-8h]

  McGenEventRegister_EtwRegister(&EQOS_EVENT_PROVIDER, a2, EQOS_EVENT_PROVIDER_Context, EQOS_EVENT_PROVIDER_Context, v5);
  v2 = EQoSInitializePolicyGlobals();
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v2);
    }
  }
  else
  {
    v2 = EQoSStartPacerClient();
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v2);
      }
    }
    else
    {
      v2 = EQoSHkeClientInitialize();
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v2);
        }
      }
      else
      {
        v2 = EQoSStartUnifiedProvider();
        if ( v2 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v2);
          }
        }
        else
        {
          v2 = EQoSStartCounters();
          if ( v2 >= 0 )
          {
            EQoSInitializeProxy();
            EQoSHiveLoadNotifyRegister(v3);
            return 0LL;
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Eu, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v2);
          }
          EQoSStopUnifiedProvider();
        }
        EQoSHkeClientTerminate();
      }
      EQoSStopPacerClient();
    }
    EQoSCleanupPolicyGlobals();
  }
  McGenEventUnregister_EtwUnregister(EQOS_EVENT_PROVIDER_Context);
  return (unsigned int)v2;
}
