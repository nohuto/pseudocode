/*
 * XREFs of ?_CreateBootPersistentMonitors@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_OnAdapterInitializationDone@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@PEAVDXGMONITOR@@PEAPEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_OpenPersistencyRegistry@MONITOR_MGR@@AEBAJKPEAPEAX@Z
 *     ?_PersistencyRegNameFromTargetID@MONITOR_MGR@@AEBAJIQEAG@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall MONITOR_MGR::_CreateBootPersistentMonitors(
        MONITOR_MGR *this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  _QWORD *v3; // rsi
  ULONG v5; // ebx
  _DWORD *v6; // rdi
  _DWORD *v7; // r12
  const WCHAR *v8; // r15
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // r8
  NTSTATUS v13; // eax
  __int64 v14; // r14
  __int64 v15; // r14
  int IsTargetForceable; // eax
  __int64 v17; // rax
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v18; // r14
  _QWORD *v19; // rbx
  unsigned int v20; // edx
  int SimulatedMonitor; // edi
  NTSTATUS v22; // eax
  bool v23; // [rsp+30h] [rbp-89h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-81h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-79h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v26; // [rsp+48h] [rbp-71h] BYREF
  UNICODE_STRING String2; // [rsp+50h] [rbp-69h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-59h] BYREF
  char KeyValueInformation[12]; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v30; // [rsp+7Ch] [rbp-3Dh]
  WCHAR SourceString[32]; // [rsp+90h] [rbp-29h] BYREF

  v26 = a2;
  v3 = 0LL;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  KeyHandle = 0LL;
  if ( (int)MONITOR_MGR::_OpenPersistencyRegistry(this, 0x20019u, &KeyHandle) < 0 )
  {
    return 0LL;
  }
  if ( !KeyHandle )
  {
    WdLogSingleEntry0(1LL);
  }
  v5 = -1;
  ResultLength = 0;
  v6 = 0LL;
LABEL_6:
  ++v5;
  if ( !v6 )
  {
    goto LABEL_25;
  }
  do
  {
    v7 = v6 + 2;
    v6[2] = -1;
    v8 = (const WCHAR *)(v6 + 3);
    v9 = ZwEnumerateValueKey(KeyHandle, v5, KeyValueBasicInformation, v6 + 3, 0x4Eu, &ResultLength);
    if ( v9 == STATUS_NO_MORE_ENTRIES )
    {
      v17 = WdLogNewEntry5_WdTrace(v10);
      *(_QWORD *)(v17 + 24) = v5;
      *(_QWORD *)(v17 + 32) = this;
      operator delete(v6);
      if ( v3 )
      {
        v18 = v26;
        do
        {
          v19 = v3;
          v3 = (_QWORD *)*v3;
          v20 = *((_DWORD *)v19 + 2);
          if ( v20 == -1 )
          {
            v22 = RtlDeleteRegistryValue(0x40000000u, (PCWSTR)KeyHandle, (PCWSTR)v19 + 12);
            if ( v22 < 0 )
            {
              WdLogSingleEntry1(2LL, v22);
            }
          }
          else
          {
            v26 = 0LL;
            SimulatedMonitor = MONITOR_MGR::_HandleCreateSimulatedMonitor(
                                 this,
                                 v20,
                                 2u,
                                 0LL,
                                 (struct DXGMONITOR *)&v26,
                                 v18);
            if ( SimulatedMonitor >= 0 && !v26 )
            {
              WdLogSingleEntry0(1LL);
            }
            MONITOR_MGR::_LogMonitorPresentEvent((__int64)this, 1073741825, *((_DWORD *)v19 + 2), SimulatedMonitor, 0LL);
          }
          operator delete(v19);
        }
        while ( v3 );
      }
      ZwClose(KeyHandle);
      return 0LL;
    }
    if ( v9 < 0 )
    {
      WdLogSingleEntry2(3LL, v5, v9);
      goto LABEL_6;
    }
    *((_WORD *)v6 + ((unsigned __int64)(unsigned int)v6[5] >> 1) + 12) = 0;
    *(_QWORD *)v6 = v3;
    v3 = v6;
    v11 = v6[4];
    v6 = 0LL;
    if ( v11 != 4 )
    {
      v12 = v11;
      goto LABEL_13;
    }
    v13 = ZwEnumerateValueKey(KeyHandle, v5, KeyValuePartialInformation, KeyValueInformation, 0x13u, &ResultLength);
    v14 = v13;
    if ( v13 == STATUS_NO_MORE_ENTRIES )
    {
      WdLogSingleEntry0(1LL);
LABEL_12:
      v12 = v14;
LABEL_13:
      WdLogSingleEntry2(3LL, v5, v12);
      goto LABEL_24;
    }
    if ( v13 < 0 )
    {
      goto LABEL_12;
    }
    v15 = v30;
    v23 = 0;
    IsTargetForceable = DmmIsTargetForceable(*(DXGADAPTER **)(*((_QWORD *)this + 3) + 16LL), v30, &v23, 0);
    if ( IsTargetForceable < 0 )
    {
      if ( IsTargetForceable == -1071774971 )
      {
LABEL_23:
        WdLogSingleEntry1(3LL, v15);
      }
    }
    else
    {
      if ( !v23 )
      {
        goto LABEL_23;
      }
      if ( (int)MONITOR_MGR::_PersistencyRegNameFromTargetID(0LL, v15, SourceString) < 0 )
      {
        goto LABEL_6;
      }
      DestinationString = 0LL;
      String2 = 0LL;
      RtlInitUnicodeString(&DestinationString, v8 + 6);
      RtlInitUnicodeString(&String2, SourceString);
      if ( RtlCompareUnicodeString(&DestinationString, &String2, 0) )
      {
        WdLogSingleEntry0(3LL);
      }
      else
      {
        *v7 = v15;
      }
    }
LABEL_24:
    ++v5;
LABEL_25:
    v6 = operator new[](0x60uLL, 0x4D677844u, POOL_FLAG_PAGED);
  }
  while ( v6 );
  WdLogSingleEntry0(6LL);
  return 3221225495LL;
}
