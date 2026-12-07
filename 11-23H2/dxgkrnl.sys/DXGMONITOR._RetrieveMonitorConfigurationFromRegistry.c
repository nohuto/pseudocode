/*
 * XREFs of ?_RetrieveMonitorConfigurationFromRegistry@DXGMONITOR@@AEAAJPEAXE@Z
 * Callers:
 *     ?_RetrieveMonitorConfigurationFromDriverInf@DXGMONITOR@@AEAAJXZ
 *     ?_RetrieveMonitorConfigurationFromMonitorStore@DXGMONITOR@@AEAAJXZ
 * Callees:
 *     ?_UpdateMonitorConfigurationToMonitorStore@DXGMONITOR@@AEAAJK@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DXGMONITOR::_RetrieveMonitorConfigurationFromRegistry(PCWSTR *this, PCWSTR Path, char a3)
{
  unsigned int v3; // r14d
  char *v4; // rdi
  __int64 v5; // rsi
  unsigned int v9; // ecx
  WCHAR *v10; // rax
  NTSTATUS v11; // eax
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+68h] [rbp-1h]
  int v18; // [rsp+70h] [rbp+7h]
  __int128 v19; // [rsp+78h] [rbp+Fh]
  __int128 v20; // [rsp+88h] [rbp+1Fh]
  __int64 v21; // [rsp+98h] [rbp+2Fh]
  unsigned int v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = 0;
  v4 = (char *)(this + 100);
  v5 = 0LL;
  do
  {
    v9 = *(_DWORD *)((char *)this + *((int *)v4 + 2));
    v10 = *(WCHAR **)v4;
    QueryTable.QueryRoutine = 0LL;
    v17 = 0LL;
    v18 = 0;
    QueryTable.Name = v10;
    QueryTable.EntryContext = &v22;
    QueryTable.DefaultData = &v22;
    v22 = v9;
    v21 = 0LL;
    QueryTable.Flags = 288;
    QueryTable.DefaultType = 67108868;
    QueryTable.DefaultLength = 4;
    v19 = 0LL;
    v20 = 0LL;
    v11 = RtlQueryRegistryValuesEx(0x40000000u, Path, &QueryTable, 0LL, 0LL);
    if ( v11 < 0 )
    {
      v14 = *((unsigned int *)this + 45);
      v15 = v5;
      v13 = v11;
      goto LABEL_11;
    }
    if ( !(*((unsigned __int8 (__fastcall **)(char *, _QWORD))v4 + 2))((char *)this + *((int *)v4 + 6), v22) )
    {
      v13 = *((unsigned int *)this + 45);
      v14 = v5;
      v15 = v22;
LABEL_11:
      WdLogSingleEntry3(2LL, v15, v14, v13);
      goto LABEL_5;
    }
    if ( *(_DWORD *)((char *)this + *((int *)v4 + 3)) != v22 )
    {
      WdLogSingleEntry3(7LL, v22, v5, *((unsigned int *)this + 45));
      *(_DWORD *)((char *)this + *((int *)v4 + 3)) = v22;
      if ( a3 )
      {
        DXGMONITOR::_UpdateMonitorConfigurationToMonitorStore(this, v3);
      }
    }
LABEL_5:
    ++v3;
    ++v5;
    v4 += 32;
  }
  while ( v3 < 3 );
  return 0LL;
}
