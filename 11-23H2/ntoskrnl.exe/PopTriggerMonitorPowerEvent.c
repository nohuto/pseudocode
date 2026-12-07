/*
 * XREFs of PopTriggerMonitorPowerEvent
 * Callers:
 *     PopProcessSessionDisplayStateChange
 *     PoTtmInitiatePowerStateTransition
 * Callees:
 *     _guard_dispatch_icall
 *     PopAcquireRwLockExclusive
 *     PopDiagTracePowerStateEvent
 *     PopPowerAggregatorHandleIntent
 *     PopReleaseRwLock
 */

__int64 __fastcall PopTriggerMonitorPowerEvent(char a1, int a2)
{
  _DWORD *v3; // r8
  __int64 v4; // rax
  int v5; // esi
  __int64 v6; // rax
  _DWORD *i; // rcx
  char *v8; // rbx
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // edx
  unsigned int v15; // [rsp+40h] [rbp+18h] BYREF
  int v16; // [rsp+48h] [rbp+20h] BYREF

  v15 = 0;
  v16 = 0;
  v3 = &PopMonitorEventMapping;
  v4 = 0LL;
  while ( *v3 != a2 )
  {
    v4 = (unsigned int)(v4 + 1);
    v3 += 2;
    if ( (unsigned int)v4 >= 0x37 )
    {
      return (unsigned int)-1073741811;
    }
  }
  v5 = *((_DWORD *)&PopMonitorEventMapping + 2 * v4 + 1);
  if ( !v5 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = 0LL;
  for ( i = &PopPowerEventTable; *i != v5; i += 12 )
  {
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= 0x34 )
    {
      return (unsigned int)-1073741823;
    }
  }
  v8 = (char *)&PopPowerEventTable + 48 * v6;
  if ( !v8 )
  {
    return (unsigned int)-1073741823;
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerEventLock);
  LOBYTE(v9) = a1;
  v10 = (*((__int64 (__fastcall **)(__int64, unsigned int *, int *))v8 + 3))(v9, &v15, &v16);
  v11 = (unsigned int)PopPowerEventTraceCount;
  ++*((_QWORD *)v8 + 4);
  *((_QWORD *)v8 + 5) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v12 = 3 * v11;
  *((_DWORD *)&PopPowerEventTrace + 2 * v12) = v5;
  PopPowerEventTraceCount = ((_BYTE)v11 + 1) & 0x1F;
  v13 = v15;
  *((_DWORD *)&PopPowerEventTrace + 2 * v12 + 2) = v15;
  *((_DWORD *)&PopPowerEventTrace + 2 * v12 + 1) = v10;
  *((_QWORD *)&PopPowerEventTrace + v12 + 2) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( v10 >= 0 )
  {
    PopDiagTracePowerStateEvent(v5, v13);
    if ( v15 )
    {
      v10 = PopPowerAggregatorHandleIntent(v15, &v16, *((_DWORD *)v8 + 4), *(_DWORD *)v8);
    }
  }
  PopReleaseRwLock(&PopPowerEventLock);
  return (unsigned int)v10;
}
