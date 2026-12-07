/*
 * XREFs of ESM_RunStateMachine
 * Callers:
 *     ESM_AddEvent
 *     ESM_SmWorker
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsRunningWithIrqlRaisedAndTracked
 *     ESM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState
 *     ESM_GetNextEvent
 *     ESM_LogUnhandledEvent
 *     WPP_RECORDER_SF_qLLL
 */

KIRQL __fastcall ESM_RunStateMachine(char *Context, int a2, KIRQL *a3)
{
  KSPIN_LOCK *v3; // r12
  KIRQL *v4; // r13
  int NextEvent; // edi
  unsigned int v8; // r15d
  unsigned int v9; // ebp
  __int64 v10; // r9
  int v11; // esi
  __int64 v12; // rcx
  __int64 i; // rax
  __int64 v14; // rdx
  int v15; // ebx
  int v16; // ebx
  bool v17; // zf
  __int64 *v18; // rdi
  char v19; // bl
  __int64 v20; // rdx
  __int64 v21; // rax
  KIRQL result; // al
  unsigned __int8 v23; // r8
  char v24; // r9
  unsigned __int8 v25; // dl
  char v26; // cl
  int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // [rsp+30h] [rbp-78h]
  __int64 v30; // [rsp+38h] [rbp-70h]
  __int64 v31; // [rsp+40h] [rbp-68h]
  __int64 v32; // [rsp+50h] [rbp-58h]
  int v33; // [rsp+B0h] [rbp+8h]
  int v34; // [rsp+B8h] [rbp+10h]
  __int64 v36; // [rsp+C8h] [rbp+20h]

  v3 = (KSPIN_LOCK *)(Context + 840);
  v32 = *((_QWORD *)Context + 121);
  v4 = a3;
  v33 = *((_DWORD *)Context + 244);
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      NextEvent = ESM_GetNextEvent((__int64)Context);
      if ( NextEvent == 1000 )
      {
        v20 = *((_QWORD *)Context + 120);
        Context[848] = 0;
        v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1632))(
                WdfDriverGlobals,
                v20);
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033 + 1648))(
                 WdfDriverGlobals,
                 v21,
                 "State Machine Tag",
                 1164LL,
                 "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\smengine.c");
      }
      KeReleaseSpinLock(v3, *v4);
      *v4 = KeAcquireSpinLockRaiseToDpc(v3);
    }
    else
    {
      NextEvent = a2;
      a2 = 1000;
    }
    KeReleaseSpinLock(v3, *v4);
    v8 = *((_DWORD *)Context + 220);
    v9 = v8;
    v36 = *((_QWORD *)Context + 121);
    v34 = *((_DWORD *)Context + 244);
    while ( 2 )
    {
      v10 = v9;
      v11 = 1002;
      v12 = *(_QWORD *)(*((_QWORD *)Context + 121)
                      + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v9 + 852] - *((_DWORD *)Context + 244)));
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v14 = *(unsigned int *)(v12 + 8 * i + 32);
        if ( (_DWORD)v14 == 1000 )
        {
          break;
        }
        if ( NextEvent == (_DWORD)v14 )
        {
          v11 = *(_DWORD *)(v12 + 8 * i + 36);
          if ( v11 != 1002 )
          {
            goto LABEL_12;
          }
          break;
        }
      }
      if ( v9 )
      {
        --v9;
        continue;
      }
      break;
    }
LABEL_12:
    v4 = a3;
    v3 = (KSPIN_LOCK *)(Context + 840);
    if ( v11 == 1000 )
    {
      goto LABEL_24;
    }
    if ( v11 == 1002 )
    {
      ESM_LogUnhandledEvent((__int64)Context, NextEvent);
      goto LABEL_24;
    }
    if ( v9 < v8 )
    {
      v26 = Context[832];
      do
      {
        v27 = *(_DWORD *)&Context[4 * --v8 + 852];
        if ( *((_DWORD *)Context + 244) == 2000 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v31) = v27;
          LODWORD(v30) = 1000;
          LODWORD(v29) = *(_DWORD *)&Context[12 * ((v26 - 1) & 0x3F) + 4];
          WPP_RECORDER_SF_qLLL(
            WPP_GLOBAL_Control->AutoLogContext,
            v14,
            0x11u,
            0xCu,
            (LPGUID)&WPP_a377633157bf31b1028ec9b09d96ef8f_Traceguids,
            *((_QWORD *)Context + 120),
            v29,
            v30,
            v31);
        }
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v27;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v8;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = 1000;
        v26 = (Context[832] + 1) & 0x3F;
        Context[832] = v26;
      }
      while ( v8 > v9 );
      v4 = a3;
      v3 = (KSPIN_LOCK *)(Context + 840);
      v10 = v9;
    }
    v15 = *(_DWORD *)(*(_QWORD *)(v36 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v10 + 852] - v34)) + 16LL);
    *(_DWORD *)&Context[4 * v10 + 852] = v11;
    v16 = v15 & 0x20;
    v17 = *((_DWORD *)Context + 244) == 2000;
    *((_DWORD *)Context + 220) = v9;
    if ( v17 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v31) = v11;
      LODWORD(v30) = NextEvent;
      LODWORD(v29) = *(_DWORD *)&Context[12 * ((Context[832] - 1) & 0x3F) + 4];
      WPP_RECORDER_SF_qLLL(
        WPP_GLOBAL_Control->AutoLogContext,
        v14,
        0x11u,
        0xCu,
        (LPGUID)&WPP_a377633157bf31b1028ec9b09d96ef8f_Traceguids,
        *((_QWORD *)Context + 120),
        v29,
        v30,
        v31);
    }
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v11;
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v9;
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = NextEvent;
    Context[832] = (Context[832] + 1) & 0x3F;
    if ( v16
      && NextEvent != 126
      && !(*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
            WdfDriverGlobals,
            *((_QWORD *)Context + 126),
            0LL) )
    {
      result = KeAcquireSpinLockRaiseToDpc(v3);
      v23 = Context[948];
      v24 = Context[949];
      v25 = v23;
      *v4 = result;
      while ( 1 )
      {
        if ( v25 == v24 )
        {
          Context[1016] = 1;
          return result;
        }
        if ( *(_DWORD *)&Context[4 * v25 + 884] == 126 )
        {
          break;
        }
        v25 = (v25 + 1) & 0xF;
      }
      while ( v25 != v23 )
      {
        v28 = v25;
        v25 = (v25 - 1) & 0xF;
        *(_DWORD *)&Context[4 * v28 + 884] = *(_DWORD *)&Context[4 * (((_BYTE)v28 - 1) & 0xF) + 884];
        v23 = Context[948];
      }
      *(_DWORD *)&Context[4 * v23 + 884] = 1000;
      Context[948] = (Context[948] + 1) & 0xF;
      KeReleaseSpinLock(v3, result);
    }
    v18 = (__int64 *)*((_QWORD *)Context + 120);
    v19 = *(_BYTE *)(*(_QWORD *)(v32
                               + 8LL
                               * (unsigned int)(*(_DWORD *)&Context[4 * *((unsigned int *)Context + 220) + 852] - v33))
                   + 16LL) & 0x10;
    if ( KeGetCurrentIrql() )
    {
      if ( v19 || Context[1018] && !Controller_IsRunningWithIrqlRaisedAndTracked(*v18) )
      {
        break;
      }
    }
    a2 = ESM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState((unsigned int *)Context);
    if ( a2 == 1003 )
    {
      goto LABEL_45;
    }
LABEL_24:
    *v4 = KeAcquireSpinLockRaiseToDpc(v3);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), ESM_SmWorker, DelayedWorkQueue, Context);
LABEL_45:
  result = KeAcquireSpinLockRaiseToDpc(v3);
  *v4 = result;
  return result;
}
