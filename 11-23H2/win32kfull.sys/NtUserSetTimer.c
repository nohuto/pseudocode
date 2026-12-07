/*
 * XREFs of NtUserSetTimer
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     InternalSetTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

ULONG_PTR NtUserSetTimer(HWND WindowHandle, ULONG_PTR IDEvent, ULONG Elapse, TIMERPROC TimerFunc, ULONG ToleranceDelay)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG_PTR v14; // rbx
  PERESOURCE *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // rbp
  __int64 v24; // r8
  __int64 v25; // r9
  ULONG v26; // edi
  ULONG v27; // esi
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9

  EnterCrit(0LL, 0LL);
  v14 = 0LL;
  if ( !*(_QWORD *)(SGDGetUserSessionState(v10, v9, v11) + 8)
    || (v15 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v13, v12),
        !ExIsResourceAcquiredSharedLite(*v15)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v17, v16, v18, v19);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  if ( WindowHandle )
  {
    v23 = ValidateHwnd((__int64)WindowHandle);
    if ( !v23 )
    {
      goto LABEL_27;
    }
  }
  else
  {
    v23 = 0LL;
  }
  v26 = 10;
  if ( Elapse >= 0xA )
  {
    v26 = Elapse;
  }
  v27 = ToleranceDelay;
  if ( v26 > 0x7FFFFFFF )
  {
    v26 = 0x7FFFFFFF;
  }
  if ( ToleranceDelay == 2147483637 )
  {
    v27 = 0x7FFFFFFF - v26;
  }
  else if ( ToleranceDelay != -1 && (v26 + ToleranceDelay < v26 || v26 + ToleranceDelay > 0x7FFFFFFF) )
  {
    UserSetLastError(87);
    goto LABEL_27;
  }
  if ( !v23 )
  {
    goto LABEL_26;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(0x7FFFFFFFLL);
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  if ( CurrentProcessWin32Process == *(_QWORD **)(*(_QWORD *)(v23 + 16) + 432LL) )
  {
LABEL_26:
    v14 = InternalSetTimer(v23, IDEvent, v26, (__int64)TimerFunc, v27, 0);
  }
  else
  {
    UserSetLastError(5);
  }
LABEL_27:
  v29 = PsGetCurrentThreadWin32Thread(v22, v21, v24, v25);
  --*(_DWORD *)(v29 + 48);
  UserSessionSwitchLeaveCrit(v31, v30, v32, v33);
  return v14;
}
