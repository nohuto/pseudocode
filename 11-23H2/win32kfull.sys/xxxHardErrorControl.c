/*
 * XREFs of xxxHardErrorControl
 * Callers:
 *     NtUserHardErrorControl
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     zzzEndDeferWinEventNotify
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxHardErrorControl(int a1, void *a2, PVOID *a3)
{
  char v6; // si
  __int64 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v11; // rbx
  _DWORD *v12; // rbx
  NTSTATUS v13; // ebx
  int v14; // r9d
  tagQ *v15; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  NTSTATUS v18; // eax
  PVOID v19; // r14
  __int64 ThreadWin32Thread; // rax
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // r8
  USHORT v23; // dx
  __int128 v24; // [rsp+50h] [rbp-58h] BYREF
  __int64 v25; // [rsp+60h] [rbp-48h]
  int v26; // [rsp+B0h] [rbp+8h] BYREF
  PVOID Object; // [rsp+C8h] [rbp+20h] BYREF

  v24 = 0LL;
  v6 = 1;
  v25 = 0LL;
  gptiBlockInput = 0LL;
  switch ( a1 )
  {
    case 0:
      if ( grpdeskRitInput && !gHardErrorHandler )
      {
        gHardErrorHandler = gptiCurrent;
        goto LABEL_33;
      }
      return 1LL;
    case 1:
      if ( gHardErrorHandler == gptiCurrent )
      {
        gHardErrorHandler = 0LL;
        return 0LL;
      }
      return 1LL;
    case 2:
      goto LABEL_35;
    case 3:
LABEL_9:
      if ( !grpdeskRitInput )
      {
        return 1LL;
      }
      if ( (PVOID)grpdeskRitInput == gspdeskDisconnect )
      {
        if ( !gspdeskShouldBeForeground || (PVOID)gspdeskShouldBeForeground == gspdeskDisconnect )
        {
          return 1LL;
        }
        if ( !ObQueryNameInfo(gspdeskShouldBeForeground) )
        {
          v11 = 0LL;
LABEL_27:
          if ( v11
            && (!_wcsicmp(L"Winlogon", *(const wchar_t **)(v11 + 8))
             || !_wcsicmp(L"Disconnect", *(const wchar_t **)(v11 + 8))
             || !_wcsicmp(L"Screen-saver", *(const wchar_t **)(v11 + 8))) )
          {
            UserSetLastError(5);
            return 2LL;
          }
LABEL_32:
          if ( a1 == 8 )
          {
LABEL_33:
            *(_DWORD *)(gptiCurrent + 496LL) &= ~0x40000000u;
            return 0LL;
          }
LABEL_35:
          *((_QWORD *)&gHardErrorHandler + 1) = *(_QWORD *)(gptiCurrent + 440LL);
          ++*(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 400LL);
          goto LABEL_36;
        }
        v7 = (__int64 *)gspdeskShouldBeForeground;
      }
      else
      {
        if ( !ObQueryNameInfo(grpdeskRitInput) )
        {
          goto LABEL_32;
        }
        v7 = (__int64 *)grpdeskRitInput;
      }
      v11 = ObQueryNameInfo(*v7) + 8;
      goto LABEL_27;
    case 4:
      *(_DWORD *)(gptiCurrent + 496LL) &= ~0x40000000u;
      if ( !*(_DWORD *)(*((_QWORD *)&gHardErrorHandler + 1) + 400LL) )
      {
        v26 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 504);
      }
      --*(_DWORD *)(*((_QWORD *)&gHardErrorHandler + 1) + 400LL);
      ++gdwDeferWinEvent;
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v26);
      v8 = *((_QWORD *)&gHardErrorHandler + 1);
      if ( *(_QWORD *)(gptiCurrent + 440LL) != v8 )
      {
        AllocQueue(0LL, v8);
        tagQ::zzzAttachToQueue(*((tagQ **)&gHardErrorHandler + 1), gptiCurrent, 0LL, 0);
      }
      *((_QWORD *)&gHardErrorHandler + 1) = 0LL;
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v26);
      zzzEndDeferWinEventNotify();
      break;
    case 5:
LABEL_36:
      v12 = (_DWORD *)grpdeskRitInput;
      if ( grpdeskRitInput
        && ((PVOID)grpdeskRitInput != gspdeskDisconnect
         || gspdeskShouldBeForeground && (PVOID)gspdeskShouldBeForeground != gspdeskDisconnect) )
      {
        gbDisconnectHardErrorAttach = 0;
        if ( (PVOID)grpdeskRitInput == gspdeskDisconnect )
        {
          gbDisconnectHardErrorAttach = 1;
          v12 = (_DWORD *)gspdeskShouldBeForeground;
        }
        PushW32ThreadLock((__int64)v12, &v24, UserDereferenceObject);
        if ( v12 )
        {
          ObfReferenceObject(v12);
        }
        v13 = xxxSetCsrssThreadDesktop(v12, a3);
        PopAndFreeW32ThreadLock((__int64)&v24);
        if ( v13 < 0 )
        {
          if ( a1 != 5 )
          {
            *((_QWORD *)&gHardErrorHandler + 1) = 0LL;
            if ( !*(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 400LL) )
            {
              v26 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 427);
            }
            --*(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 400LL);
            v15 = *(tagQ **)(gptiCurrent + 440LL);
            if ( !*((_DWORD *)v15 + 100) && !tagQ::IsAnyThreadAttached(v15) && (*(_DWORD *)(v16 + 396) & 0x4000000) != 0 )
            {
              v26 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 437);
            }
          }
          return 1LL;
        }
        v17 = 0;
        if ( a2 )
        {
          Object = 0LL;
          v18 = ObReferenceObjectByHandle(a2, 0x40u, (POBJECT_TYPE)PsThreadType, 1, &Object, 0LL);
          v19 = Object;
          if ( v18 >= 0 )
          {
            ThreadWin32Thread = W32GetThreadWin32Thread((__int64)Object);
            if ( !ThreadWin32Thread || CanForceForeground(*(const struct tagPROCESSINFO **)(ThreadWin32Thread + 432)) )
            {
              v17 = 1;
            }
            ObfDereferenceObject(v19);
          }
        }
        if ( v17 )
        {
          *(_DWORD *)(gptiCurrent + 496LL) |= 0x20u;
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v6 = 0;
          }
          v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v6 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            return 0LL;
          }
          v23 = 10;
        }
        else
        {
          *(_DWORD *)(gptiCurrent + 496LL) &= ~0x20u;
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v6 = 0;
          }
          v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v6 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            return 0LL;
          }
          v23 = 11;
        }
        WPP_RECORDER_AND_TRACE_SF_q(
          v21->Logger,
          v6,
          v22,
          v14,
          4u,
          2u,
          v23,
          (LPGUID)&WPP_034e3ab9e0c135a13566851594780e6c_Traceguids,
          gptiCurrent);
        return 0LL;
      }
      return 1LL;
    case 6:
      break;
    case 8:
      goto LABEL_9;
    default:
      return 0LL;
  }
  v9 = *(_QWORD *)(gptiCurrent + 464LL);
  xxxRestoreCsrssThreadDesktop((__int64 *)a3, 0);
  if ( !gbDisconnectHardErrorAttach )
  {
    return grpdeskRitInput != v9 ? 3 : 0;
  }
  gbDisconnectHardErrorAttach = 0;
  return 3LL;
}
