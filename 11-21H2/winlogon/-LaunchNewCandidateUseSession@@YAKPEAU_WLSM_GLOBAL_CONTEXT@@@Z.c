/*
 * XREFs of ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006CBA8
 * Callers:
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EC00 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x14000A870 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003E494 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14003E600 (IsWinStationIsBoundToCacheTerminalPresent.c)
 */

__int64 __fastcall LaunchNewCandidateUseSession(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int v1; // ebp
  int refreshed; // eax
  unsigned int v5; // eax
  CUser *v6; // rcx
  __int64 v7; // rdx

  v1 = 0;
  if ( *(_DWORD *)(*((_QWORD *)a1 + 4) + 520LL) == 2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    }
    return 0LL;
  }
  if ( IsCamCleanupDisardedCandidateAccountsPresent() )
  {
    refreshed = CamRefreshCandidateUser();
    if ( refreshed < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          59LL,
          &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids,
          (unsigned int)refreshed);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      }
      *(_DWORD *)(*((_QWORD *)a1 + 4) + 520LL) = 2;
    }
    if ( IsWinStationIsBoundToCacheTerminalPresent() )
    {
      if ( (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced() )
      {
        v5 = WinStationConsumeCacheSession();
        v1 = v5;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v5);
        }
        return v1;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return v1;
      }
      v7 = 61LL;
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return v1;
      }
      v7 = 62LL;
    }
    WPP_SF_(*((_QWORD *)v6 + 2), v7, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    return v1;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  return 50LL;
}
