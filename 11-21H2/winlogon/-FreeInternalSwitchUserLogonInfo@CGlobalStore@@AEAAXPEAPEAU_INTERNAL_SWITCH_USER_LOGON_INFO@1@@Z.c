/*
 * XREFs of ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14003A988
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14001A8D8 (--1CGlobalStore@@UEAA@XZ.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BD40 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140067598 (-SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140067654 (-SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EF60 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400895DC (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CGlobalStore::FreeInternalSwitchUserLogonInfo(
        HANDLE *this,
        struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **a2)
{
  _QWORD *v2; // rax
  void *v5; // rcx
  _QWORD *v6; // r8
  void *v7; // rcx
  void *v8; // rcx
  int v9; // edx
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax

  if ( a2 )
  {
    v2 = *a2;
    if ( *a2 )
    {
      v5 = (void *)v2[2];
      v6 = *a2;
      if ( v5 )
      {
        NtClose(v5);
        *((_QWORD *)*a2 + 2) = 0LL;
        v2 = *a2;
        v6 = *a2;
      }
      v7 = (void *)v2[11];
      if ( v7 )
      {
        RtlFreeSid(v7);
        *((_QWORD *)*a2 + 11) = 0LL;
        v6 = *a2;
      }
      v8 = (void *)v6[13];
      if ( v8 )
      {
        v9 = *((_DWORD *)v6 + 24);
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
              MemoryFree(v8);
          }
          else if ( LsaFreeReturnBuffer(v8) < 0 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgs(v12, v11);
          }
        }
        else
        {
          UHHeapFree((void **)v6 + 13);
        }
        *((_QWORD *)*a2 + 13) = 0LL;
        v6 = *a2;
      }
      HeapFree(this[1], 0, v6);
      v13 = 2LL;
      do
      {
        *a2 = 0LL;
        --v13;
      }
      while ( v13 );
    }
  }
}
