/*
 * XREFs of ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x140026B90
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004360 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400561EC (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14002BB50 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 */

__int64 __fastcall CUser::StartWinlogonRegistryKeyListener(CUser *this)
{
  HANDLE *v2; // r14
  void *v3; // rcx
  void *v4; // rcx
  HKEY *v5; // rsi
  HKEY v6; // rcx
  DWORD LastError; // edi
  HANDLE EventW; // rax
  CUser *v10; // rcx
  __int64 v11; // rdx
  CUser *v12; // rcx
  __int64 v13; // rdx

  if ( *((_DWORD *)this + 158) != 1 )
  {
    *((_DWORD *)this + 158) = 0;
    v2 = (HANDLE *)((char *)this + 616);
    v3 = (void *)*((_QWORD *)this + 77);
    if ( v3 )
    {
      UnregisterWaitEx(v3, 0LL);
      *v2 = 0LL;
    }
    v4 = (void *)*((_QWORD *)this + 76);
    if ( v4 )
    {
      CloseHandle(v4);
      *((_QWORD *)this + 76) = 0LL;
    }
    v5 = (HKEY *)((char *)this + 600);
    v6 = (HKEY)*((_QWORD *)this + 75);
    if ( v6 )
    {
      RegCloseKey(v6);
      *v5 = 0LL;
    }
    LastError = RegOpenKeyExW(
                  *((HKEY *)this + 28),
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  0,
                  0x20019u,
                  (PHKEY)this + 75);
    if ( LastError )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_39;
      }
      v11 = 238LL;
      goto LABEL_38;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 76) = EventW;
    if ( EventW )
    {
      if ( RegisterWaitForSingleObject(
             v2,
             EventW,
             (WAITORTIMERCALLBACK)CUser::WinlogonKeyChangedCallback,
             this,
             0xFFFFFFFF,
             0) )
      {
        LastError = RegNotifyChangeKeyValue(*v5, 0, 4u, *((HANDLE *)this + 76), 1);
        if ( !LastError )
        {
          *((_DWORD *)this + 158) = 1;
          return LastError;
        }
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 241LL;
LABEL_38:
          WPP_SF_D(*((_QWORD *)v10 + 2), v11, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, LastError);
        }
LABEL_39:
        CUser::StopWinlogonRegistryKeyListener(this);
        return LastError;
      }
      LastError = GetLastError();
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 240LL;
        goto LABEL_33;
      }
    }
    else
    {
      LastError = GetLastError();
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 239LL;
LABEL_33:
        WPP_SF_D(*((_QWORD *)v12 + 2), v13, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, LastError);
      }
    }
    if ( !LastError )
      return LastError;
    goto LABEL_39;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 237LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  return 0LL;
}
