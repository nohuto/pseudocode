/*
 * XREFs of NtUserFindWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindWindowEx@@YAPEAUtagWND@@PEAU1@0GPEBG@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

HWND NtUserFindWindowEx(
        HWND hwndParent,
        HWND hwndChild,
        PCUNICODE_STRING ClassName,
        PCUNICODE_STRING WindowName,
        ULONG Type)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  HWND v11; // rbx
  AtomicExecutionCheck *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 CurrentThreadWin32Thread; // rax
  struct tagWND *v18; // rdi
  struct tagWND *v19; // r14
  int v20; // r8d
  size_t *Buffer; // rdx
  int v22; // ecx
  const unsigned __int16 *v23; // rsi
  ULONG64 v24; // r9
  ULONG64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  struct tagWND *Window; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  struct tagTHREADINFO *v37; // rax
  __int64 v38; // rax
  __int16 Atom; // [rsp+20h] [rbp-298h]
  unsigned __int16 v40[256]; // [rsp+70h] [rbp-248h] BYREF

  v11 = 0LL;
  if ( (unsigned __int8)ShouldRunShared(1LL) )
  {
    EnterSharedCrit(v10, v9);
  }
  else
  {
    EnterCrit(0LL, 1LL);
  }
  AtomicExecutionCheck::EnforceConsistency(v12);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v14, v13, v15, v16);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  if ( hwndParent == (HWND)-3LL )
  {
    v18 = 0LL;
    v37 = PtiCurrentShared();
    if ( v37 )
    {
      v38 = *((_QWORD *)v37 + 58);
      if ( v38 )
      {
        v18 = *(struct tagWND **)(v38 + 104);
      }
    }
  }
  else if ( hwndParent )
  {
    v18 = (struct tagWND *)ValidateHwnd((__int64)hwndParent);
    if ( !v18 )
    {
      goto LABEL_43;
    }
  }
  else
  {
    v18 = 0LL;
  }
  if ( hwndChild )
  {
    v19 = (struct tagWND *)ValidateHwnd((__int64)hwndChild);
    if ( !v19 )
    {
      goto LABEL_43;
    }
  }
  else
  {
    v19 = 0LL;
  }
  Atom = 0;
  if ( (unsigned __int64)ClassName >= MmUserProbeAddress )
  {
    ClassName = (PCUNICODE_STRING)MmUserProbeAddress;
  }
  v20 = *(_DWORD *)&ClassName->Length;
  Buffer = (size_t *)ClassName->Buffer;
  if ( (unsigned __int64)WindowName >= MmUserProbeAddress )
  {
    WindowName = (PCUNICODE_STRING)MmUserProbeAddress;
  }
  v22 = *(_DWORD *)&WindowName->Length;
  v23 = WindowName->Buffer;
  if ( ((unsigned __int64)Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( ((unsigned __int8)Buffer & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v24 = (ULONG64)Buffer + (unsigned __int16)v20 + 2;
    if ( v24 <= (unsigned __int64)Buffer || v24 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v20 > (unsigned __int16)HIWORD(*(_DWORD *)&ClassName->Length) || (v20 & 1) != 0 )
    {
      if ( (v20 & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9721);
      }
      ExRaiseAccessViolation();
    }
  }
  if ( ((unsigned __int8)v23 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v25 = (ULONG64)v23 + (unsigned __int16)v22 + 2;
  if ( v25 <= (unsigned __int64)v23 || v25 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v22 > (unsigned __int16)HIWORD(*(_DWORD *)&WindowName->Length) )
  {
    if ( (v22 & 1) == 0 )
    {
      goto LABEL_39;
    }
    goto LABEL_38;
  }
  if ( (v22 & 1) != 0 )
  {
LABEL_38:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9722);
LABEL_39:
    ExRaiseAccessViolation();
  }
  if ( !Buffer || ((unsigned __int64)Buffer & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    Window = _FindWindowEx(v18, v19, (__int16)Buffer, v23);
LABEL_41:
    if ( Window )
    {
      v11 = *(HWND *)Window;
    }
    goto LABEL_43;
  }
  if ( RtlStringCchCopyW(v40, 0x100uLL, Buffer) >= 0 )
  {
    Atom = UserFindAtom((__int64)v40);
  }
  if ( Atom )
  {
    Window = _FindWindowEx(v18, v19, Atom, v23);
    goto LABEL_41;
  }
LABEL_43:
  v31 = PsGetCurrentThreadWin32Thread(v27, v26, v28, v29);
  --*(_DWORD *)(v31 + 48);
  UserSessionSwitchLeaveCrit(v33, v32, v34, v35);
  return v11;
}
