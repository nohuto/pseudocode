/*
 * XREFs of PopExecutePowerAction
 * Callers:
 *     NtInitiatePowerAction
 *     PdcPoSetPowerAction
 *     PopBatteryApplyCompositeState
 *     PopIdleAoAcDozeToS4
 *     PopPowerAggregatorScreenOffEnterStateHandler
 *     PopStartStopTtmSxTranstion
 *     PopThermalStateTransitionWorker
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeQueryPerformanceCounter
 *     PopCompareActions
 *     PopCompleteAction
 *     PopDiagTraceExecutePowerAction
 *     PopDiagTraceShutdownAction
 *     PopGetPolicyWorker
 *     PopPromoteActionFlag
 *     PopResetActionDefaults
 *     PopSetNotificationWork
 *     PopSetPowerActionState
 *     PopVerifyPowerActionPolicy
 *     PopVerifySystemPowerState
 *     TtmIsEnabled
 */

char __fastcall PopExecutePowerAction(__int64 a1, unsigned int a2, int *a3, int a4, unsigned int a5)
{
  int v5; // r14d
  int v6; // esi
  int v7; // eax
  int v10; // ebx
  char v12; // r15
  int v13; // eax
  char v14; // r15
  int v15; // eax
  bool v16; // cf
  int v17; // r15d
  char v18; // r9
  char v19; // r9
  char v20; // r9
  char v21; // r9
  char v22; // r9
  char v23; // r9
  int v24; // r9d
  int v25; // eax
  int v26; // r9d
  char v27; // r15
  char v28; // r15
  int v29; // eax
  bool v30; // zf
  int v31; // ecx
  int v32; // eax
  _QWORD *v33; // rcx
  _QWORD *v34; // rax
  char v36; // [rsp+60h] [rbp-41h] BYREF
  char v37; // [rsp+61h] [rbp-40h]
  char v38; // [rsp+62h] [rbp-3Fh]
  int v39; // [rsp+68h] [rbp-39h] BYREF
  __int64 v40; // [rsp+70h] [rbp-31h] BYREF
  int v41; // [rsp+78h] [rbp-29h]
  __int64 v42; // [rsp+80h] [rbp-21h] BYREF
  int v43; // [rsp+88h] [rbp-19h]
  int v44; // [rsp+8Ch] [rbp-15h]
  __int64 *v45; // [rsp+90h] [rbp-11h] BYREF
  int v46; // [rsp+98h] [rbp-9h]
  int v47; // [rsp+9Ch] [rbp-5h]

  v5 = 0;
  v6 = a4;
  v7 = a3[2];
  v40 = *(_QWORD *)a3;
  v10 = v40;
  v39 = a4;
  v12 = 1;
  v41 = v7;
  if ( (xmmword_140D1EAD0 & 0x8000) != 0 )
  {
    v47 = 0;
    v44 = a4;
    v42 = a1;
    v45 = &v42;
    v43 = v40;
    v46 = 16;
    EtwTraceKernelEvent((__int64)&v45, 1u, 0x80008000, 4642, 4200450);
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x80u) != 0 )
  {
    PopVerifySystemPowerState(&v39, a5);
    v38 = PopVerifyPowerActionPolicy((int *)&v40);
    if ( v38 )
    {
      PopCompleteAction(a1, -1073741637);
      v10 = v40;
      v6 = v39;
LABEL_71:
      v12 = v38;
      return PopDiagTraceExecutePowerAction(
               *(_DWORD *)a1,
               *(_DWORD *)(a1 + 4),
               a2,
               *a3,
               a3[1],
               a3[2],
               v6,
               a5,
               v10,
               SHIDWORD(v40),
               v41,
               v12);
    }
    v10 = v40;
    if ( (unsigned int)(v40 - 2) <= 1 )
    {
      HIDWORD(v40) |= 0x80000000;
    }
    v13 = *(_DWORD *)(a1 + 4);
    v14 = 0;
    v37 = 0;
    if ( (v13 & 2) != 0 )
    {
      goto LABEL_59;
    }
    *(_DWORD *)(a1 + 4) = v13 | 2;
    if ( v10 == 6 && PsWin32CalloutsEstablished )
    {
      v15 = *(_DWORD *)a1;
      if ( *(_DWORD *)a1 == 2 )
      {
        v10 = 0;
        LODWORD(v40) = 0;
        v16 = (v40 & 0x1000000000LL) != 0;
LABEL_18:
        v5 = v16 ? 16 : 32;
        goto LABEL_19;
      }
      if ( !v15 )
      {
        v10 = 0;
        LODWORD(v40) = 0;
        v5 = byte_140C3D8E4 != 0 ? 32 : 16;
        PopShutdownButtonPressTime = KeQueryPerformanceCounter(0LL).QuadPart;
        goto LABEL_19;
      }
      if ( v15 == 15 )
      {
        v16 = (v40 & 0x200000000000000LL) != 0;
        goto LABEL_18;
      }
    }
LABEL_19:
    if ( (unsigned int)(v10 - 4) <= 2 )
    {
      PopDiagTraceShutdownAction(v10, v5, *(_DWORD *)a1);
    }
    if ( !byte_140C3D101 )
    {
      PopResetActionDefaults();
    }
    if ( v10 )
    {
      v6 = v39;
      v36 = 0;
      v17 = HIDWORD(v40) | 0x10000000;
      if ( v10 != 7 )
      {
        v17 = HIDWORD(v40);
      }
      if ( v10 == 3 )
      {
        v6 = 5;
      }
      if ( v10 == 4 )
      {
        v6 = 6;
      }
      v39 = v6;
      if ( (int)PopCompareActions(v10, qword_140C3D104) >= 0 )
      {
        PopPromoteActionFlag(&v36, 1, v17, 0, 1u);
        PopPromoteActionFlag(&v36, v18 + 1, v17, v18, 2u);
        PopPromoteActionFlag(&v36, v19 + 4, v17, v19, 0x10000000u);
        if ( v10 == 2 )
        {
          if ( v6 < *((_DWORD *)PopPolicy + 17) )
          {
            v6 = *((_DWORD *)PopPolicy + 17);
          }
          v39 = v6;
        }
        if ( v6 > SHIDWORD(qword_140C3D104) )
        {
          v36 |= 4u;
          HIDWORD(qword_140C3D104) = v6;
        }
      }
      PopPromoteActionFlag(&v36, 1, v17, 1, 4u);
      PopPromoteActionFlag(&v36, 5, v17, v20, 0x80000000);
      PopPromoteActionFlag(&v36, 0, v17, v21, 0x40000000u);
      PopPromoteActionFlag(&v36, 0, v17, v22, 8u);
      PopPromoteActionFlag(&v36, 0, v17, v23, 0x20u);
      if ( (int)PopCompareActions(v10, qword_140C3D104) <= 0 )
      {
        v28 = v36;
      }
      else
      {
        v25 = PopCompareActions(v10, 3);
        v27 = v36;
        if ( v25 >= 0 )
        {
          v27 = v36 | 2;
        }
        if ( !(unsigned int)PopCompareActions(v26, 8) )
        {
          v27 |= 2u;
        }
        LODWORD(qword_140C3D104) = v10;
        v28 = v27 | 5;
        v29 = *(_DWORD *)a1;
        v24 = v10;
        dword_140C3D118 = 0;
        dword_140C3D114 = v29;
        v30 = *(_DWORD *)a1 == 0;
        v36 = v28;
        if ( v30 )
        {
          dword_140C3D118 = *(_DWORD *)(a1 + 16);
        }
      }
      if ( v24 == 3 )
      {
        LODWORD(qword_140C3D104) = 2;
      }
      if ( v28 )
      {
        if ( TtmIsEnabled() )
        {
          PopTtmIsSxTransitionInProgress = 1;
        }
        v37 = 1;
        if ( (unsigned __int8)byte_140C3D101 < 2u )
        {
          PopSetPowerActionState(1);
          dword_140C3D110 = 0;
          v31 = 2;
        }
        else
        {
          LOBYTE(PopAction) = v28 | PopAction;
          v31 = 1;
        }
        PopGetPolicyWorker(v31);
      }
      v14 = v37;
LABEL_54:
      v32 = *(_DWORD *)(a1 + 4);
      if ( (v32 & 1) != 0 )
      {
        goto LABEL_65;
      }
      *(_DWORD *)(a1 + 4) = v32 | 1;
      if ( v5 == 32 )
      {
        if ( !_InterlockedExchange(&PopShutdownEventCode, 32) )
        {
          a2 |= 0x10u;
        }
      }
      else
      {
        if ( v5 != 16 )
        {
LABEL_64:
          PopSetNotificationWork(a2);
LABEL_65:
          if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
          {
            if ( v14 )
            {
              v33 = (_QWORD *)qword_140C3D798;
              v34 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
              if ( *(__int64 **)qword_140C3D798 != &PopActionWaiters )
              {
                __fastfail(3u);
              }
              *v34 = &PopActionWaiters;
              v34[1] = v33;
              *v33 = v34;
              qword_140C3D798 = (__int64)v34;
            }
            else
            {
              PopCompleteAction(a1, 0);
            }
          }
          goto LABEL_71;
        }
        if ( !_InterlockedCompareExchange(&PopShutdownEventCode, 16, 0) )
        {
          a2 |= 0x10u;
        }
      }
      v10 = v40;
      v6 = v39;
      goto LABEL_64;
    }
LABEL_59:
    v6 = v39;
    goto LABEL_54;
  }
  PopCompleteAction(a1, 0);
  return PopDiagTraceExecutePowerAction(
           *(_DWORD *)a1,
           *(_DWORD *)(a1 + 4),
           a2,
           *a3,
           a3[1],
           a3[2],
           v6,
           a5,
           v10,
           SHIDWORD(v40),
           v41,
           v12);
}
