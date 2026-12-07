/*
 * XREFs of ACPIPepPowerSettingChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ACPIPepQueueWorker
 *     PepPromoteNextNotificationState
 */

__int64 __fastcall ACPIPepPowerSettingChangeCallback(
        LPCGUID SettingGuid,
        _DWORD *Value,
        ULONG ValueLength,
        char *Context)
{
  char *v4; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rcx
  char v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx

  v4 = Context + 160;
  ExAcquireFastMutex((PFAST_MUTEX)(Context + 184));
  v9 = *(_QWORD *)&SettingGuid->Data1;
  v10 = *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1 - *(_QWORD *)&SettingGuid->Data1;
  if ( *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1 == *(_QWORD *)&SettingGuid->Data1 )
  {
    v10 = *(_QWORD *)GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data4 - *(_QWORD *)SettingGuid->Data4;
  }
  if ( !v10 && ValueLength == 4 && Value )
  {
    v11 = 3;
LABEL_13:
    v13 = *Value != 0;
    goto LABEL_30;
  }
  v12 = *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 - v9;
  if ( *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 == v9 )
  {
    v12 = *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4 - *(_QWORD *)SettingGuid->Data4;
  }
  if ( !v12 && ValueLength == 4 && Value )
  {
    v11 = 2;
    goto LABEL_13;
  }
  v14 = *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1 - v9;
  if ( *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1 == v9 )
  {
    v14 = *(_QWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4 - *(_QWORD *)SettingGuid->Data4;
  }
  if ( !v14 && ValueLength == 4 && Value )
  {
    *((_DWORD *)v4 + 25) = *Value;
  }
  else
  {
    v15 = *(_QWORD *)&GUID_GLOBAL_USER_PRESENCE.Data1 - v9;
    if ( *(_QWORD *)&GUID_GLOBAL_USER_PRESENCE.Data1 == v9 )
    {
      v15 = *(_QWORD *)GUID_GLOBAL_USER_PRESENCE.Data4 - *(_QWORD *)SettingGuid->Data4;
    }
    if ( !v15 && ValueLength == 4 && Value )
    {
      *((_DWORD *)v4 + 26) = *Value;
    }
  }
  if ( *((_DWORD *)v4 + 25) || (v13 = 1, *((_DWORD *)v4 + 26) != 2) )
  {
    v13 = 0;
  }
  v11 = 1;
LABEL_30:
  if ( PepPromoteNextNotificationState((__int64)Context, v11, v13) )
  {
    ACPIPepQueueWorker((__int64)v4);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v4 + 24));
  return 0LL;
}
