/*
 * XREFs of ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x140014E28
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041F0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003FDC0 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x140014F38 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 */

__int64 __fastcall CUser::StartWinlogonRegistryKeyListener(CUser *this)
{
  DWORD LastError; // ebx
  HANDLE EventW; // rax
  CUser *v5; // rcx
  __int64 v6; // rdx
  CUser *v7; // rcx
  __int64 v8; // rdx

  if ( *((_DWORD *)this + 158) != 1 )
  {
    CUser::StopWinlogonRegistryKeyListener(this);
    LastError = RegOpenKeyExW(
                  *((HKEY *)this + 28),
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  0,
                  0x20019u,
                  (PHKEY)this + 75);
    if ( LastError )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_33;
      }
      v6 = 238LL;
      goto LABEL_32;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 76) = EventW;
    if ( EventW )
    {
      if ( RegisterWaitForSingleObject(
             (PHANDLE)this + 77,
             EventW,
             CUser::WinlogonKeyChangedCallback,
             this,
             0xFFFFFFFF,
             0) )
      {
        LastError = RegNotifyChangeKeyValue(*((HKEY *)this + 75), 0, 4u, *((HANDLE *)this + 76), 1);
        if ( !LastError )
        {
          *((_DWORD *)this + 158) = 1;
          return LastError;
        }
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 241LL;
LABEL_32:
          WPP_SF_D(*((_QWORD *)v5 + 2), v6, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, LastError);
        }
LABEL_33:
        CUser::StopWinlogonRegistryKeyListener(this);
        return LastError;
      }
      LastError = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 240LL;
        goto LABEL_27;
      }
    }
    else
    {
      LastError = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 239LL;
LABEL_27:
        WPP_SF_D(*((_QWORD *)v7 + 2), v8, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, LastError);
      }
    }
    if ( !LastError )
      return LastError;
    goto LABEL_33;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 237LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
  }
  return 0LL;
}
