/*
 * XREFs of EtwpUpdatePeriodicCaptureState
 * Callers:
 *     NtTraceControl
 * Callees:
 *     __security_check_cookie
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckNotificationAccess
 *     EtwpReleaseLoggerContext
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExAllocateTimer
 *     ExCancelTimer
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExSetTimer
 *     KeAbPostRelease
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpUpdatePeriodicCaptureState(__int64 a1, unsigned int a2, unsigned __int16 a3, const void *a4)
{
  __int64 v4; // r15
  int v5; // esi
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned int v8; // edx
  unsigned int *v9; // rax
  unsigned int *v10; // rbp
  int v11; // ebx
  PVOID v12; // rdi
  PVOID Pool2; // rax
  _EX_TIMER *v14; // rcx
  PVOID v15; // rax
  PEX_TIMER Timer; // rax
  _EX_TIMER *v17; // rcx
  LONGLONG v18; // rdx
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+28h] [rbp-50h] BYREF

  v4 = a3;
  Parameters = 0LL;
  v5 = 0;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v9 = EtwpAcquireLoggerContextByLoggerId(CurrentServerSiloGlobals[108], v8, 0);
  v10 = v9;
  if ( v9 )
  {
    if ( (v9[204] & 0x40) != 0 )
    {
      v5 = -1073741162;
LABEL_27:
      EtwpReleaseLoggerContext(v10, 0);
      return (unsigned int)v5;
    }
    v11 = 0;
    if ( (_DWORD)v4 )
    {
      while ( 1 )
      {
        v5 = EtwpCheckNotificationAccess((__int64)a4 + 16 * v11, v10 + 69);
        if ( v5 < 0 )
        {
          break;
        }
        if ( ++v11 >= (int)v4 )
        {
          goto LABEL_8;
        }
      }
      v5 = -1073741790;
      goto LABEL_27;
    }
LABEL_8:
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v10 + 86, 0);
    v12 = (PVOID)*((_QWORD *)v10 + 135);
    if ( v12 )
    {
      goto LABEL_31;
    }
    if ( !(_WORD)v4 )
    {
LABEL_24:
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 86, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((_EX_RUNDOWN_REF *)v10 + 86);
      }
      KeAbPostRelease((ULONG_PTR)(v10 + 172));
      goto LABEL_27;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'UwtE');
    *((_QWORD *)v10 + 135) = Pool2;
    v12 = Pool2;
    if ( Pool2 )
    {
LABEL_31:
      if ( *((_QWORD *)v12 + 3) )
      {
        v14 = (_EX_TIMER *)*((_QWORD *)v12 + 1);
        if ( v14 )
        {
          ExCancelTimer(v14, 0LL);
          *((_DWORD *)v12 + 16) = 0;
        }
        ExFreePoolWithTag(*((PVOID *)v12 + 3), 0);
        *((_QWORD *)v12 + 3) = 0LL;
        *((_WORD *)v12 + 8) = 0;
      }
      if ( !(_WORD)v4 )
      {
        goto LABEL_24;
      }
      v15 = ExAllocatePool2(POOL_FLAG_PAGED, 16 * v4, 'UwtE');
      *((_QWORD *)v12 + 3) = v15;
      if ( v15 )
      {
        *((_WORD *)v12 + 8) = v4;
        memmove(v15, a4, 16 * v4);
        if ( !*((_QWORD *)v12 + 1) )
        {
          Timer = ExAllocateTimer((PEXT_CALLBACK)PeriodicCaptureStateTimerCallback, v10, 8u);
          *((_QWORD *)v12 + 1) = Timer;
          if ( !Timer )
          {
            ExFreePoolWithTag(*((PVOID *)v12 + 3), 0);
            *((_QWORD *)v12 + 3) = 0LL;
            *((_WORD *)v12 + 8) = 0;
            goto LABEL_11;
          }
          *((_QWORD *)v12 + 7) = v10;
          *((_QWORD *)v12 + 6) = SendCaptureStateNotificationsWorker;
          *((_QWORD *)v12 + 4) = 0LL;
        }
        Parameters.NoWakeTolerance = -1LL;
        v17 = (_EX_TIMER *)*((_QWORD *)v12 + 1);
        v18 = -10000000LL * a2;
        *(_QWORD *)v12 = v18;
        ExSetTimer(v17, v18, 0LL, &Parameters);
        *((_DWORD *)v12 + 16) = 1;
        goto LABEL_24;
      }
    }
LABEL_11:
    v5 = -1073741801;
    goto LABEL_24;
  }
  return (unsigned int)-1073741811;
}
