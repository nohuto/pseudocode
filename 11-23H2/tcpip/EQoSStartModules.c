/*
 * XREFs of EQoSStartModules @ 0x1C027D080
 * Callers:
 *     InetStartInspectModule @ 0x1C00C1B80 (InetStartInspectModule.c)
 * Callees:
 *     McGenEventRegister_EtwRegister @ 0x1C00C1AE8 (McGenEventRegister_EtwRegister.c)
 *     McGenEventUnregister_EtwUnregister @ 0x1C013C7C0 (McGenEventUnregister_EtwUnregister.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     EQoSStartCounters @ 0x1C024889C (EQoSStartCounters.c)
 *     EQoSHiveLoadNotifyRegister @ 0x1C024964C (EQoSHiveLoadNotifyRegister.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C024BDFC (EQoSCleanupPolicyGlobals.c)
 *     EQoSStopUnifiedProvider @ 0x1C024C70C (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C024C74C (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C024CBB0 (EQoSHkeClientTerminate.c)
 *     EQoSStartUnifiedProvider @ 0x1C027D124 (EQoSStartUnifiedProvider.c)
 *     EQoSHkeClientInitialize @ 0x1C027D190 (EQoSHkeClientInitialize.c)
 *     EQoSStartPacerClient @ 0x1C027D228 (EQoSStartPacerClient.c)
 *     EQoSInitializePolicyGlobals @ 0x1C027D2FC (EQoSInitializePolicyGlobals.c)
 *     EQoSInitializeProxy @ 0x1C027EC44 (EQoSInitializeProxy.c)
 */

__int64 __fastcall EQoSStartModules(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  McGenEventRegister_EtwRegister(&EQOS_EVENT_PROVIDER, a2, EQOS_EVENT_PROVIDER_Context, EQOS_EVENT_PROVIDER_Context);
  v2 = EQoSInitializePolicyGlobals();
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
        v2);
    }
  }
  else
  {
    v2 = EQoSStartPacerClient();
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
          v2);
      }
    }
    else
    {
      v2 = EQoSHkeClientInitialize();
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Cu,
            (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
            v2);
        }
      }
      else
      {
        v2 = EQoSStartUnifiedProvider();
        if ( v2 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Du,
              (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
              v2);
          }
        }
        else
        {
          v2 = EQoSStartCounters();
          if ( v2 >= 0 )
          {
            EQoSInitializeProxy();
            EQoSHiveLoadNotifyRegister(v4, v3, v5, v6);
            return 0LL;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Eu,
              (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
              v2);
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
