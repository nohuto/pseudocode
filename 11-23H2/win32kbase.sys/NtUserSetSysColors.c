/*
 * XREFs of NtUserSetSysColors
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     CheckAccessEx
 *     CreateProfileUserName
 *     HMUnlockObject
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     xxxSetSysColors
 */

__int64 __fastcall NtUserSetSysColors(
        unsigned int a1,
        NSInstrumentation::CLeakTrackingAllocator *a2,
        NSInstrumentation::CLeakTrackingAllocator *a3,
        char a4)
{
  __int64 v6; // r13
  unsigned int *v7; // rsi
  tagPALETTEENTRY *v8; // r14
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx
  char v15; // al
  __int64 *v16; // rbx
  int v17; // eax
  ULONG64 v18; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v19; // rcx
  __int64 v20; // rbx
  unsigned int *QuotaZInit; // rax
  unsigned __int64 v22; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v23; // rcx
  tagPALETTEENTRY *v24; // rax
  UNICODE_STRING *ProfileUserName; // rbx
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // r15d
  int v30[2]; // [rsp+40h] [rbp-98h] BYREF
  void *v31; // [rsp+48h] [rbp-90h]
  void *v32; // [rsp+50h] [rbp-88h]
  __int128 v33; // [rsp+60h] [rbp-78h] BYREF
  __int64 v34; // [rsp+70h] [rbp-68h]
  __int128 v35; // [rsp+78h] [rbp-60h] BYREF
  __int64 v36; // [rsp+88h] [rbp-50h]
  __int128 v37; // [rsp+90h] [rbp-48h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-38h]

  v6 = a1;
  v7 = 0LL;
  v31 = 0LL;
  v8 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v30[0] = 0x2000;
  v30[1] = -1;
  v9 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11, v10, v12);
    v14 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v14 && (*(_DWORD *)(v14 + 12) & 0x8000) != 0 )
    {
      if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0 || (v15 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
      {
        v15 = 0;
      }
      if ( v15 )
      {
        while ( 1 )
        {
          v16 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v16[2] = 0LL;
          if ( !*(_DWORD *)(*v16 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v16);
        }
      }
    }
  }
  if ( (*((_DWORD *)gptiCurrent + 124) & 0x20000000) != 0 )
  {
    v17 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)gptiCurrent + 54) + 768LL) + 24LL) & 8;
  }
  else
  {
    v17 = 0;
  }
  if ( v17 || !CheckAccessEx((int *)(*((_QWORD *)gptiCurrent + 54) + 896LL), v30, 0) )
  {
    v28 = 0;
    UserSetLastError(5);
  }
  else
  {
    if ( (_DWORD)v6 )
    {
      v20 = 4 * v6;
      if ( 4 * v6 )
      {
        if ( ((PsGetCurrentProcessWow64Process() == 0 ? 3 : 0) & (unsigned __int8)a2) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v19 = (NSInstrumentation::CLeakTrackingAllocator *)((char *)a2 + v20);
        v18 = MmUserProbeAddress;
        if ( (unsigned __int64)a2 + v20 > MmUserProbeAddress || v19 < a2 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        if ( v20 )
        {
          if ( ((PsGetCurrentProcessWow64Process() == 0 ? 3 : 0) & (unsigned __int8)a3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v19 = (NSInstrumentation::CLeakTrackingAllocator *)((char *)a3 + v20);
          v18 = MmUserProbeAddress;
          if ( (unsigned __int64)a3 + v20 > MmUserProbeAddress || v19 < a3 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
        }
      }
      QuotaZInit = (unsigned int *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                     v19,
                                     v18,
                                     4 * v6,
                                     0x72637355u);
      v7 = QuotaZInit;
      v31 = QuotaZInit;
      if ( !QuotaZInit )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      memmove(QuotaZInit, a2, 4 * v6);
      v24 = (tagPALETTEENTRY *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                 v23,
                                 v22,
                                 4 * v6,
                                 0x76637355u);
      v8 = v24;
      v32 = v24;
      if ( !v24 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      memmove(v24, a3, 4 * v6);
    }
    if ( qword_1C028D450 )
    {
      qword_1C028D450(v7, &v37, Win32FreePool);
    }
    if ( qword_1C028D450 )
    {
      qword_1C028D450(v8, &v35, Win32FreePool);
    }
    ProfileUserName = CreateProfileUserName((NSInstrumentation::CLeakTrackingAllocator *)&v33, v18);
    v28 = xxxSetSysColors(v26, v6, v7, v8, a4);
    if ( ProfileUserName && qword_1C028D558 )
    {
      qword_1C028D558(&v33);
    }
    if ( qword_1C028D460 )
    {
      qword_1C028D460(&v35);
    }
    if ( qword_1C028D460 )
    {
      qword_1C028D460(&v37);
    }
    if ( v7 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v7);
    }
    if ( v8 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v8);
    }
  }
  UserSessionSwitchLeaveCrit(v27);
  return v28;
}
