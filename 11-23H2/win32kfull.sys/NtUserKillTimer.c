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
  BOOL v7; // ebx
  PERESOURCE *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r14
  _QWORD *v19; // rsi
  _QWORD *i; // rdi
  _QWORD *v21; // rbp
  _QWORD *v22; // r15
  int v23; // eax
  __int64 CurrentProcessWin32Process; // rax
  struct _HANDLEENTRY *v25; // rsi
  PERESOURCE *v26; // rax
  PERESOURCE *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 *v33; // rsi
  __int64 **v34; // r14
  __int64 *v35; // rcx
  __int64 *v36; // rax
  _QWORD *v37; // rsi
  _QWORD *v38; // rcx
  _QWORD *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  int v51; // [rsp+90h] [rbp+18h] BYREF
  int v52; // [rsp+98h] [rbp+20h]

  EnterCrit(0LL, 0LL);
  v7 = 0;
  if ( !*(_QWORD *)(SGDGetUserSessionState(v5, v4, v6) + 8)
    || (v8 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(),
        !ExIsResourceAcquiredSharedLite(*v8)) )
  {
    v51 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      goto LABEL_50;
    }
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v10, v9, v11, v12);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  if ( WindowHandle )
  {
    v18 = ValidateHwnd((__int64)WindowHandle);
    if ( !v18 )
    {
      goto LABEL_48;
    }
  }
  else
  {
    v18 = 0LL;
  }
  v19 = (_QWORD *)((char *)&gTimerHashTable + 16 * (((unsigned __int8)IDEvent + BYTE1(v18)) & 0x3F));
  for ( i = (_QWORD *)*v19; ; i = (_QWORD *)*i )
  {
    if ( i == v19 )
    {
      goto LABEL_48;
    }
    v21 = i - 14;
    v22 = i - 3;
    if ( *v22 == v18 && v21[12] == IDEvent )
    {
      v23 = *((_DWORD *)v21 + 12);
      if ( (v23 & 0x1006) == 0 )
      {
        if ( (v23 & 0x40) != 0 )
        {
          break;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15);
        v16 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v15 = -*(_QWORD *)CurrentProcessWin32Process;
          v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v16 = v14 & CurrentProcessWin32Process;
        }
        if ( v16 == *(_QWORD *)(v21[3] + 432LL) || !v18 && (v21[6] & 4) == 0 )
        {
          break;
        }
      }
    }
  }
  LOBYTE(v51) = 0;
  v25 = (struct _HANDLEENTRY *)_HMPheFromObjectWorker((__int64)(i - 14));
  if ( !gbInDestroyHandleTableObjects )
  {
    v26 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredExclusiveLite(*v26) == 1 )
    {
      LOBYTE(v51) = gphePrimaryDestroyTarget == 0LL;
      if ( gphePrimaryDestroyTarget )
      {
        if ( v25 != gphePrimaryDestroyTarget )
        {
          ++gcSecondaryDestroyTargets;
        }
      }
      else
      {
        MEMORY[0] = v25;
      }
    }
  }
  *((_DWORD *)v21 + 12) |= 0x1000u;
  if ( (v21[6] & 1) != 0 )
  {
    DecTimerCountAndClearReadyFlag((struct tagTIMER *)(i - 14));
  }
  if ( (unsigned int)HMMarkObjectDestroy((__int64)(i - 14)) )
  {
    if ( *(_QWORD *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &() )
    {
      v27 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
      if ( ExIsResourceAcquiredSharedLite(*v27) )
      {
        goto LABEL_34;
      }
    }
    v52 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) == 0 )
    {
      DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL);
LABEL_34:
      v32 = PsGetCurrentThreadWin32Thread(v29, v28, v30, v31);
      ++*(_DWORD *)(v32 + 48);
      if ( !*v22 )
      {
        _bittestandreset(gTimerId, *((_DWORD *)v21 + 24) - 256);
      }
      EtwTraceKillTimer((__int64)(i - 14));
      HMAssignmentUnlock((__int64)(i - 3));
      v33 = v21 + 9;
      v34 = (__int64 **)(v21 + 10);
      if ( (__int64 *)*v33 == v33 || *v34 == v33 )
      {
        v52 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 5191);
      }
      v35 = (__int64 *)*v33;
      if ( *(__int64 **)(*v33 + 8) != v33 )
      {
        goto LABEL_49;
      }
      v36 = *v34;
      if ( (__int64 *)**v34 != v33 )
      {
        goto LABEL_49;
      }
      *v36 = (__int64)v35;
      v35[1] = (__int64)v36;
      *v34 = v33;
      *v33 = (__int64)v33;
      v37 = i + 1;
      if ( (_QWORD *)*i == i || (_QWORD *)*v37 == i )
      {
        v52 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 5191);
      }
      v38 = (_QWORD *)*i;
      if ( *(_QWORD **)(*i + 8LL) != i || (v39 = (_QWORD *)*v37, *(_QWORD **)*v37 != i) )
      {
LABEL_49:
        __fastfail(3u);
      }
      *v39 = v38;
      v38[1] = v39;
      *v37 = i;
      *i = i;
      HMFreeObject((__int64)(i - 14));
      v44 = PsGetCurrentThreadWin32Thread(v41, v40, v42, v43);
      --*(_DWORD *)(v44 + 48);
      goto LABEL_47;
    }
LABEL_50:
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
LABEL_47:
  IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v51);
  v7 = 1;
LABEL_48:
  v45 = PsGetCurrentThreadWin32Thread(v15, v14, v16, v17);
  --*(_DWORD *)(v45 + 48);
  UserSessionSwitchLeaveCrit(v47, v46, v48, v49);
  return v7;
}
