/*
 * XREFs of ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ
 * Callers:
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ
 *     WPP_SF_
 *     WPP_SF_D
 */

__int64 __fastcall CUser::StartWinlogonRegistryKeyListener(CUser *this)
{
  HANDLE *v2; // r14
  void *v3; // rcx
  void *v4; // rcx
  HKEY *v5; // rsi
  HKEY v6; // rcx
  unsigned int LastError; // edi
  HANDLE EventW; // rax
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  unsigned __int16 v13; // dx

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
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_39;
      }
      v11 = 238;
      goto LABEL_38;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 76) = EventW;
    if ( EventW )
    {
      if ( RegisterWaitForSingleObject(v2, EventW, CUser::WinlogonKeyChangedCallback, this, 0xFFFFFFFF, 0) )
      {
        LastError = RegNotifyChangeKeyValue(*v5, 0, 4u, *((HANDLE *)this + 76), 1);
        if ( !LastError )
        {
          *((_DWORD *)this + 158) = 1;
          return LastError;
        }
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v11 = 241;
LABEL_38:
          WPP_SF_D(v10->Logger, v11, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, LastError);
        }
LABEL_39:
        CUser::StopWinlogonRegistryKeyListener(this);
        return LastError;
      }
      LastError = GetLastError();
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v13 = 240;
        goto LABEL_33;
      }
    }
    else
    {
      LastError = GetLastError();
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v13 = 239;
LABEL_33:
        WPP_SF_D(v12->Logger, v13, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, LastError);
      }
    }
    if ( !LastError )
    {
      return LastError;
    }
    goto LABEL_39;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEDu, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  return 0LL;
}
