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
  ULONG_PTR v12; // rbx
  PERESOURCE *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // rbp
  __int64 v22; // r8
  __int64 v23; // r9
  ULONG v24; // edi
  ULONG v25; // esi
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9

  EnterCrit(0LL, 0LL);
  v12 = 0LL;
  if ( !*(_QWORD *)(SGDGetUserSessionState(v10, v9, v11) + 8)
    || (v13 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(),
        !ExIsResourceAcquiredSharedLite(*v13)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v15, v14, v16, v17);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  if ( WindowHandle )
  {
    v21 = ValidateHwnd((__int64)WindowHandle);
    if ( !v21 )
    {
      goto LABEL_27;
    }
  }
  else
  {
    v21 = 0LL;
  }
  v24 = 10;
  if ( Elapse >= 0xA )
  {
    v24 = Elapse;
  }
  v25 = ToleranceDelay;
  if ( v24 > 0x7FFFFFFF )
  {
    v24 = 0x7FFFFFFF;
  }
  if ( ToleranceDelay == 2147483637 )
  {
    v25 = 0x7FFFFFFF - v24;
  }
  else if ( ToleranceDelay != -1 && (v24 + ToleranceDelay < v24 || v24 + ToleranceDelay > 0x7FFFFFFF) )
  {
    UserSetLastError(87);
    goto LABEL_27;
  }
  if ( !v21 )
  {
    goto LABEL_26;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(0x7FFFFFFFLL);
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  if ( CurrentProcessWin32Process == *(_QWORD **)(*(_QWORD *)(v21 + 16) + 432LL) )
  {
LABEL_26:
    v12 = InternalSetTimer(v21, IDEvent, v24, (__int64)TimerFunc, v25, 0);
  }
  else
  {
    UserSetLastError(5);
  }
LABEL_27:
  v27 = PsGetCurrentThreadWin32Thread(v20, v19, v22, v23);
  --*(_DWORD *)(v27 + 48);
  UserSessionSwitchLeaveCrit(v29, v28, v30, v31);
  return v12;
}
