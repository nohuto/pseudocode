/*
 * XREFs of ?_DeleteTargetFromPersistencyRegistry@MONITOR_MGR@@QEBAJI@Z
 * Callers:
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_MigrateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@PEAVDXGMONITOR@@PEAPEAV3@@Z
 * Callees:
 *     ?_OpenPersistencyRegistry@MONITOR_MGR@@AEBAJKPEAPEAX@Z
 *     ?_PersistencyRegNameFromTargetID@MONITOR_MGR@@AEBAJIQEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall MONITOR_MGR::_DeleteTargetFromPersistencyRegistry(MONITOR_MGR *this, unsigned int a2)
{
  __int64 v4; // rdi
  MONITOR_MGR *v5; // rcx
  __int64 result; // rax
  const WCHAR *v7; // rdx
  NTSTATUS v8; // eax
  unsigned __int32 v9; // ebx
  PCWSTR Path; // [rsp+20h] [rbp-68h] BYREF
  WCHAR ValueName[32]; // [rsp+30h] [rbp-58h] BYREF

  v4 = a2;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
  }
  result = MONITOR_MGR::_PersistencyRegNameFromTargetID(v5, a2, ValueName);
  if ( (int)result >= 0 )
  {
    Path = 0LL;
    result = MONITOR_MGR::_OpenPersistencyRegistry(this, 0xF003Fu, (void **)&Path);
    if ( (int)result >= 0 )
    {
      v7 = Path;
      if ( !Path )
      {
        WdLogSingleEntry0(1LL);
        v7 = Path;
      }
      v8 = RtlDeleteRegistryValue(0x40000000u, v7, ValueName);
      v9 = v8;
      if ( v8 < 0 )
      {
        WdLogSingleEntry2(2LL, v4, v8);
      }
      ZwClose((HANDLE)Path);
      return v9;
    }
  }
  return result;
}
