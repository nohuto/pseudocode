/*
 * XREFs of NtUserKillTimer
 * Callers:
 *     <none>
 * Callees:
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?DecTimerCountAndClearReadyFlag@@YAXPEAUtagTIMER@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

// write access to const memory has been detected, the output may be wrong!
BOOL NtUserKillTimer(HWND WindowHandle, ULONG_PTR IDEvent)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  BOOL v9; // ebx
  PERESOURCE *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r14
  _QWORD *v21; // rsi
  _QWORD *i; // rdi
  _QWORD *v23; // rbp
  _QWORD *v24; // r15
  int v25; // eax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v27; // rdx
  struct _HANDLEENTRY *v28; // rsi
  PERESOURCE *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  PERESOURCE *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 *v40; // rsi
  __int64 **v41; // r14
  __int64 *v42; // rcx
  __int64 *v43; // rax
  _QWORD *v44; // rsi
  _QWORD *v45; // rcx
  _QWORD *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  int v58; // [rsp+90h] [rbp+18h] BYREF
  int v59; // [rsp+98h] [rbp+20h]

  EnterCrit(0LL, 0LL);
  v9 = 0;
  if ( !*(_QWORD *)(SGDGetUserSessionState(v5, v4, v6) + 8)
    || (v10 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v8, v7),
        !ExIsResourceAcquiredSharedLite(*v10)) )
  {
    v58 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      goto LABEL_50;
    }
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v12, v11, v13, v14);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  if ( WindowHandle )
  {
    v20 = ValidateHwnd((__int64)WindowHandle);
    if ( !v20 )
    {
      goto LABEL_48;
    }
  }
  else
  {
    v20 = 0LL;
  }
  v21 = (_QWORD *)((char *)&gTimerHashTable + 16 * (((unsigned __int8)IDEvent + BYTE1(v20)) & 0x3F));
  for ( i = (_QWORD *)*v21; ; i = (_QWORD *)*i )
  {
    if ( i == v21 )
    {
      goto LABEL_48;
    }
    v23 = i - 14;
    v24 = i - 3;
    if ( *v24 == v20 && v23[12] == IDEvent )
    {
      v25 = *((_DWORD *)v23 + 12);
      if ( (v25 & 0x1006) == 0 )
      {
        if ( (v25 & 0x40) != 0 )
        {
          break;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17);
        v18 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v17 = -*(_QWORD *)CurrentProcessWin32Process;
          v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v18 = v16 & CurrentProcessWin32Process;
        }
        if ( v18 == *(_QWORD *)(v23[3] + 432LL) || !v20 && (v23[6] & 4) == 0 )
        {
          break;
        }
      }
    }
  }
  LOBYTE(v58) = 0;
  v28 = (struct _HANDLEENTRY *)_HMPheFromObjectWorker((__int64)(i - 14));
  if ( !gbInDestroyHandleTableObjects )
  {
    v29 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(gbInDestroyHandleTableObjects, v27);
    if ( ExIsResourceAcquiredExclusiveLite(*v29) == 1 )
    {
      LOBYTE(v58) = gphePrimaryDestroyTarget == 0LL;
      if ( gphePrimaryDestroyTarget )
      {
        if ( v28 != gphePrimaryDestroyTarget )
        {
          ++gcSecondaryDestroyTargets;
        }
      }
      else
      {
        MEMORY[0] = v28;
      }
    }
  }
  *((_DWORD *)v23 + 12) |= 0x1000u;
  if ( (v23[6] & 1) != 0 )
  {
    DecTimerCountAndClearReadyFlag((struct tagTIMER *)(i - 14));
  }
  if ( (unsigned int)HMMarkObjectDestroy((__int64)(i - 14)) )
  {
    if ( *(_QWORD *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v31, v30) )
    {
      v34 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v33, v32);
      if ( ExIsResourceAcquiredSharedLite(*v34) )
      {
        goto LABEL_34;
      }
    }
    v59 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) == 0 )
    {
      DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL);
LABEL_34:
      v39 = PsGetCurrentThreadWin32Thread(v36, v35, v37, v38);
      ++*(_DWORD *)(v39 + 48);
      if ( !*v24 )
      {
        _bittestandreset(gTimerId, *((_DWORD *)v23 + 24) - 256);
      }
      EtwTraceKillTimer((__int64)(i - 14));
      HMAssignmentUnlock((__int64)(i - 3));
      v40 = v23 + 9;
      v41 = (__int64 **)(v23 + 10);
      if ( (__int64 *)*v40 == v40 || *v41 == v40 )
      {
        v59 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 5191);
      }
      v42 = (__int64 *)*v40;
      if ( *(__int64 **)(*v40 + 8) != v40 )
      {
        goto LABEL_49;
      }
      v43 = *v41;
      if ( (__int64 *)**v41 != v40 )
      {
        goto LABEL_49;
      }
      *v43 = (__int64)v42;
      v42[1] = (__int64)v43;
      *v41 = v40;
      *v40 = (__int64)v40;
      v44 = i + 1;
      if ( (_QWORD *)*i == i || (_QWORD *)*v44 == i )
      {
        v59 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 5191);
      }
      v45 = (_QWORD *)*i;
      if ( *(_QWORD **)(*i + 8LL) != i || (v46 = (_QWORD *)*v44, *(_QWORD **)*v44 != i) )
      {
LABEL_49:
        __fastfail(3u);
      }
      *v46 = v45;
      v45[1] = v46;
      *v44 = i;
      *i = i;
      HMFreeObject((__int64)(i - 14));
      v51 = PsGetCurrentThreadWin32Thread(v48, v47, v49, v50);
      --*(_DWORD *)(v51 + 48);
      goto LABEL_47;
    }
LABEL_50:
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
LABEL_47:
  IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v58);
  v9 = 1;
LABEL_48:
  v52 = PsGetCurrentThreadWin32Thread(v17, v16, v18, v19);
  --*(_DWORD *)(v52 + 48);
  UserSessionSwitchLeaveCrit(v54, v53, v55, v56);
  return v9;
}
