/*
 * XREFs of ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140083DF4
 * Callers:
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140085E70 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x1400239DC (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x140045050 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x1400451BC (IsWinStationIsBoundToCacheTerminalPresent.c)
 */

__int64 __fastcall LaunchNewCandidateUseSession(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int v1; // ebp
  CUser *v4; // rcx
  __int64 v5; // rdx

  v1 = 0;
  if ( *(_DWORD *)(*((_QWORD *)a1 + 4) + 520LL) == 2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    return 0LL;
  }
  if ( IsCamCleanupDisardedCandidateAccountsPresent() )
  {
    if ( (int)CamRefreshCandidateUser() < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      *(_DWORD *)(*((_QWORD *)a1 + 4) + 520LL) = 2;
    }
    if ( IsWinStationIsBoundToCacheTerminalPresent() )
    {
      if ( (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced() )
      {
        v1 = WinStationConsumeCacheSession();
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
        return v1;
      }
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return v1;
      }
      v5 = 61LL;
    }
    else
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return v1;
      }
      v5 = 62LL;
    }
    WPP_SF_(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    return v1;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  return 50LL;
}
