/*
 * XREFs of SmpWaitForStatusChange
 * Callers:
 *     SmpWaitForSingleSubSys
 *     SmpWaitForSubSysStartup
 * Callees:
 *     SmpCheckSubSysStatus
 *     SmpDisposeSubSysSynch
 *     SmpGetSubSysSynch
 *     SmpLockKnownSubSysList
 *     SmpUnlockKnownSubSysList
 */

__int64 __fastcall SmpWaitForStatusChange(__int64 a1, int a2, int *a3)
{
  HANDLE *SubSysSynch; // rbx
  HANDLE *v7; // rsi
  int v8; // eax
  ULONG v9; // ecx
  NTSTATUS v10; // eax
  unsigned int v11; // esi
  signed __int64 v12; // rax
  __int64 v14; // rax
  HANDLE Object[5]; // [rsp+30h] [rbp-28h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  SubSysSynch = *(HANDLE **)(a1 + 16);
  v7 = 0LL;
  while ( 1 )
  {
    if ( SubSysSynch )
    {
      goto LABEL_8;
    }
    SmpUnlockKnownSubSysList((__int64)a3);
    SubSysSynch = (HANDLE *)SmpGetSubSysSynch();
    if ( !SubSysSynch )
    {
      Interval.QuadPart = -50000000LL;
      NtDelayExecution(0, &Interval);
    }
    SmpLockKnownSubSysList(*(_DWORD *)(a1 + 64), *a3, 0LL);
    LOBYTE(v8) = SmpCheckSubSysStatus(a1);
    if ( v8 )
    {
      break;
    }
    if ( SubSysSynch )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        v7 = SubSysSynch;
        SubSysSynch = *(HANDLE **)(a1 + 16);
      }
      else
      {
        v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), (signed __int64)SubSysSynch, 0LL);
        if ( v12 )
        {
          v7 = SubSysSynch;
          SubSysSynch = (HANDLE *)v12;
        }
      }
LABEL_8:
      _InterlockedAdd((volatile signed __int32 *)SubSysSynch, 1u);
      SmpUnlockKnownSubSysList((__int64)a3);
      if ( v7 )
      {
        SmpDisposeSubSysSynch(v7);
      }
      v9 = 1;
      Object[0] = SubSysSynch[1];
      if ( a2 == 1 )
      {
        v9 = 2;
        Object[1] = *(HANDLE *)(a1 + 32);
      }
      v10 = NtWaitForMultipleObjects(v9, Object, WaitAny, 0, 0LL);
      v11 = v10;
      if ( v10 )
      {
        if ( v10 == STATUS_WAIT_1 )
        {
          v14 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
          v11 = -1073741823;
          SmpGlobalLog[2 * v14 + 2] = 971;
          SmpGlobalLog[2 * v14 + 3] = 1;
          *(_QWORD *)&SmpGlobalLog[2 * v14 + 4] = a1;
        }
      }
      else
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)SubSysSynch, 0xFFFFFFFF) == 1 )
        {
          SmpDisposeSubSysSynch(SubSysSynch);
        }
        v11 = 0;
      }
      SmpLockKnownSubSysList(*(_DWORD *)(a1 + 64), *a3, 0LL);
      return v11;
    }
    SubSysSynch = *(HANDLE **)(a1 + 16);
  }
  if ( SubSysSynch )
  {
    SmpDisposeSubSysSynch(SubSysSynch);
  }
  return 0LL;
}
