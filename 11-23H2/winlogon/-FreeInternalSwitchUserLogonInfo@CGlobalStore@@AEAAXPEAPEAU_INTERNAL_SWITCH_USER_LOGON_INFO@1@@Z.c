/*
 * XREFs of ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140039C3C
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026D50 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14002AED4 (--1CGlobalStore@@UEAA@XZ.c)
 *     ?SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007F794 (-SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007F850 (-SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400872D0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400A0E58 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006D30 (-MemoryFree@@YAXPEAX@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B3CC8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CGlobalStore::FreeInternalSwitchUserLogonInfo(HANDLE *this, LPVOID *a2)
{
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rax

  if ( a2 && *a2 )
  {
    v4 = (void *)*((_QWORD *)*a2 + 2);
    if ( v4 )
    {
      NtClose(v4);
      *((_QWORD *)*a2 + 2) = 0LL;
    }
    v5 = (void *)*((_QWORD *)*a2 + 11);
    if ( v5 )
    {
      RtlFreeSid(v5);
      *((_QWORD *)*a2 + 11) = 0LL;
    }
    v6 = (void *)*((_QWORD *)*a2 + 13);
    if ( v6 )
    {
      v7 = *((_DWORD *)*a2 + 24);
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 1 )
            MemoryFree(v6);
        }
        else if ( LsaFreeReturnBuffer(v6) < 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs(v9);
        }
      }
      else
      {
        UHHeapFree((void **)*a2 + 13);
      }
      *((_QWORD *)*a2 + 13) = 0LL;
    }
    HeapFree(this[1], 0, *a2);
    v10 = 2LL;
    do
    {
      *a2 = 0LL;
      --v10;
    }
    while ( v10 );
  }
}
