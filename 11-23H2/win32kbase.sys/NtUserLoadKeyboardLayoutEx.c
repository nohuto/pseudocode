/*
 * XREFs of NtUserLoadKeyboardLayoutEx
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     ApiSetEditionGetProcessWindowStation
 *     HMUnlockObject
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     xxxSafeLoadKeyboardLayoutEx
 */

HKL __fastcall NtUserLoadKeyboardLayoutEx(
        void *a1,
        unsigned int a2,
        unsigned int a3,
        _OWORD *a4,
        HKL a5,
        ULONG64 a6,
        unsigned int a7,
        unsigned int a8)
{
  ULONG64 v11; // r15
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  HKL KeyboardLayout; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rax
  char v19; // al
  __int64 *v20; // rsi
  int v21; // ecx
  char *v22; // r8
  ULONG64 v23; // rdx
  __int64 v24; // rcx
  struct tagWINDOWSTATION *v25; // r11
  _OWORD *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  _OWORD *v29; // rcx
  _OWORD *v30; // rax
  _BYTE v33[792]; // [rsp+98h] [rbp-690h] BYREF
  _BYTE v34[800]; // [rsp+3B0h] [rbp-378h] BYREF
  unsigned __int16 v35[12]; // [rsp+6D0h] [rbp-58h] BYREF

  v11 = a6;
  memset(v34, 0, 0x318uLL);
  v12 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v12;
  KeyboardLayout = 0LL;
  if ( v12 )
  {
    *((_DWORD *)v12 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14, v13, v15);
    if ( CurrentProcessWin32Process )
    {
      v18 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v18 )
      {
        if ( (*(_DWORD *)(v18 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v19 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v19 = 0;
          }
          if ( v19 )
          {
            while ( 1 )
            {
              v20 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v20[2] = 0LL;
              if ( !*(_DWORD *)(*v20 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v20);
            }
          }
        }
      }
    }
  }
  if ( (a8 & 0x1F00FC60) != 0 )
  {
    UserSetLastError(1004);
    goto LABEL_34;
  }
  ApiSetEditionGetProcessWindowStation();
  if ( a6 >= MmUserProbeAddress )
  {
    v11 = MmUserProbeAddress;
  }
  v21 = *(_DWORD *)v11;
  v22 = *(char **)(v11 + 8);
  if ( ((unsigned __int8)v22 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v23 = (ULONG64)&v22[(unsigned __int16)v21 + 2];
  if ( v23 <= (unsigned __int64)v22 || v23 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v21 > (unsigned __int16)HIWORD(*(_DWORD *)v11) )
  {
    if ( (v21 & 1) == 0 )
    {
      goto LABEL_32;
    }
    goto LABEL_31;
  }
  if ( (v21 & 1) != 0 )
  {
LABEL_31:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6136);
LABEL_32:
    ExRaiseAccessViolation();
  }
  if ( (int)RtlStringCchCopyNW((char *)v35, 9LL, v22, (unsigned __int64)(unsigned __int16)v21 >> 1) >= 0 )
  {
    if ( a4 )
    {
      if ( (_OWORD *)((char *)a4 + 792) < a4 || (unsigned __int64)a4 + 792 > MmUserProbeAddress )
      {
        a4 = (_OWORD *)MmUserProbeAddress;
      }
      v26 = v33;
      v27 = 6LL;
      v28 = 6LL;
      do
      {
        *v26 = *a4;
        v26[1] = a4[1];
        v26[2] = a4[2];
        v26[3] = a4[3];
        v26[4] = a4[4];
        v26[5] = a4[5];
        v26[6] = a4[6];
        v26 += 8;
        *(v26 - 1) = a4[7];
        a4 += 8;
        --v28;
      }
      while ( v28 );
      *v26 = *a4;
      *((_QWORD *)v26 + 2) = *((_QWORD *)a4 + 2);
      v29 = v34;
      v30 = v33;
      do
      {
        *v29 = *v30;
        v29[1] = v30[1];
        v29[2] = v30[2];
        v29[3] = v30[3];
        v29[4] = v30[4];
        v29[5] = v30[5];
        v29[6] = v30[6];
        v29 += 8;
        *(v29 - 1) = v30[7];
        v30 += 8;
        --v27;
      }
      while ( v27 );
      *v29 = *v30;
      *((_QWORD *)v29 + 2) = *((_QWORD *)v30 + 2);
    }
    KeyboardLayout = xxxSafeLoadKeyboardLayoutEx(
                       v25,
                       a1,
                       a5,
                       a2,
                       a3,
                       (struct tagKBDTABLE_MULT_INTERNAL *)v34,
                       v35,
                       a7,
                       a8);
  }
LABEL_34:
  UserSessionSwitchLeaveCrit(v24);
  return KeyboardLayout;
}
