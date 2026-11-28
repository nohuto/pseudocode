/*
 * XREFs of EQoSStartModules @ 0x1C02711B0
 * Callers:
 *     InetStartInspectModule @ 0x1C00B5B90 (InetStartInspectModule.c)
 * Callees:
 *     McGenEventRegister_EtwRegister @ 0x1C00B5B5C (McGenEventRegister_EtwRegister.c)
 *     McGenEventUnregister_EtwUnregister @ 0x1C0127FF4 (McGenEventUnregister_EtwUnregister.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     EQoSHiveLoadNotifyRegister @ 0x1C023DCCC (EQoSHiveLoadNotifyRegister.c)
 *     EQoSStartCounters @ 0x1C023DF04 (EQoSStartCounters.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C0240CBC (EQoSCleanupPolicyGlobals.c)
 *     EQoSStopUnifiedProvider @ 0x1C02411EC (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C024122C (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C0241690 (EQoSHkeClientTerminate.c)
 *     EQoSInitializeProxy @ 0x1C0271234 (EQoSInitializeProxy.c)
 *     EQoSStartUnifiedProvider @ 0x1C02712B8 (EQoSStartUnifiedProvider.c)
 *     EQoSHkeClientInitialize @ 0x1C0271324 (EQoSHkeClientInitialize.c)
 *     EQoSStartPacerClient @ 0x1C02713BC (EQoSStartPacerClient.c)
 *     EQoSInitializePolicyGlobals @ 0x1C0271490 (EQoSInitializePolicyGlobals.c)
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
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids,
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
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids,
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
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Cu,
            (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids,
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
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Du,
              (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids,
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
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Eu,
              (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids,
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
