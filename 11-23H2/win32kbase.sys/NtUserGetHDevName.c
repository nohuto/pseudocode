/*
 * XREFs of NtUserGetHDevName
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     DrvGetHdevName
 *     EtwTraceReleaseUserCrit
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSetLastError
 *     W32GetCurrentThread
 */

_BOOL8 __fastcall NtUserGetHDevName(int a1, ULONG64 a2)
{
  BOOL v4; // esi
  __int64 v5; // r14
  unsigned int v6; // edx
  char *v7; // r13
  __int64 *v8; // r12
  __int64 v9; // rcx
  _BYTE *v10; // rdx
  unsigned __int16 *v11; // rdx
  __int64 v12; // rax
  int v13; // r10d
  __int64 v14; // r8
  unsigned __int16 v15; // r9
  unsigned int Count; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v20; // [rsp+40h] [rbp-D8h]
  unsigned __int16 v21[24]; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v22; // [rsp+D0h] [rbp-48h]

  memset(v21, 0, sizeof(v21));
  v22 = 0LL;
  v4 = 0;
  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal();
  v5 = 0LL;
  if ( (unsigned __int64)(unsigned __int16)a1 < *((_QWORD *)gpsi + 1) )
  {
    v6 = dword_1C0285EB0 * (unsigned __int16)a1;
    v7 = (char *)qword_1C0285EA8 + v6;
    v8 = (__int64 *)((char *)gpKernelHandleTable + 24 * ((__int64)v6 >> 5));
    LOWORD(a1) = HIWORD(a1) & 0x7FFF;
    if ( ((HIWORD(a1) & 0x7FFF) == *((_WORD *)v7 + 13)
       || (_WORD)a1 == 0x7FFF
       || !(_WORD)a1 && PsGetCurrentProcessWow64Process())
      && (v7[25] & 1) == 0
      && v7[24] == 12 )
    {
      v5 = *v8;
    }
  }
  if ( v5 )
  {
    v9 = *(_QWORD *)(v5 + 88);
    if ( v9 && DrvGetHdevName(v9, v21) )
    {
      HIWORD(v22) = 0;
      if ( (a2 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v10 = (_BYTE *)a2;
      if ( a2 >= MmUserProbeAddress )
      {
        v10 = (_BYTE *)MmUserProbeAddress;
      }
      *v10 = *v10;
      v10[63] = v10[63];
      v9 = 2147483646LL;
      v11 = v21;
      v12 = 32LL;
      v13 = 0;
      v14 = 0LL;
      while ( v12 )
      {
        if ( !v9 )
        {
          goto LABEL_24;
        }
        v15 = *v11;
        if ( !*v11 )
        {
          goto LABEL_24;
        }
        ++v11;
        *(_WORD *)a2 = v15;
        a2 += 2LL;
        --v12;
        --v9;
        ++v14;
      }
      a2 -= 2LL;
      v13 = -2147483643;
LABEL_24:
      *(_WORD *)a2 = 0;
      v4 = v13 >= 0;
    }
  }
  else
  {
    UserSetLastError(1461);
  }
  if ( gcSwitchInProgressWaiters )
  {
    KeReleaseSemaphore(gpsemSwitchInProgressWaiters, 0, gcSwitchInProgressWaiters, 0);
    gcSwitchInProgressWaiters = 0;
  }
  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE(v9) )
  {
    if ( gcInHMDestroyUnlockedObjectWorker )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
    }
    if ( gphePrimaryDestroyTarget )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
    }
    if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1184);
    }
    gcInHMDestroyUnlockedObjectWorker = 0;
    gphePrimaryDestroyTarget = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList();
  }
  Count = AtomicExecutionCheck::GetCount();
  if ( Count )
  {
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
    }
    LODWORD(v20) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v20);
  }
  if ( gptiCurrent && W32GetCurrentThread() )
  {
    *((_DWORD *)PtiCurrentShared() + 389) = 0;
  }
  gptiCurrent = 0LL;
  EtwTraceReleaseUserCrit();
  v18 = SGDGetUserSessionState(v17);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v18 + 8));
  return v4;
}
