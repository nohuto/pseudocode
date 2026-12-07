/*
 * XREFs of InitSystemThread
 * Callers:
 *     VideoPortCalloutThread
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     HMUnlockObject
 *     InitClientInfo
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall InitSystemThread(const void **a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v8; // rdi
  struct tagTHREADINFO *v9; // rdi
  unsigned __int64 v10; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v11; // rcx
  PVOID QuotaZInit; // rax
  __int64 v13; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v14; // rcx
  __int64 v15; // r8
  char *v16; // rdx
  _QWORD *v17; // rax
  __int64 v18; // rax
  __int64 v20; // rax

  PsGetThreadProcess(KeGetCurrentThread());
  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  v6 = 0;
  gptiCurrent = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v8 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v20 = *v8;
          v8[2] = 0LL;
          if ( !*(_DWORD *)(v20 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v8);
        }
      }
    }
  }
  v9 = PtiCurrentShared();
  QuotaZInit = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v11, v10, 0x118uLL, 0x69637355u);
  *((_QWORD *)v9 + 61) = QuotaZInit;
  if ( QuotaZInit )
  {
    *((_DWORD *)v9 + 124) = *((_DWORD *)v9 + 124) & 0xFFFFFFF3 | 4;
    if ( (unsigned int)InitClientInfo((__int64)v9, v13, v15) )
    {
      if ( a1 )
      {
        v16 = (char *)*((_QWORD *)v9 + 63);
        if ( v16 )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v16);
        }
        v17 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                v14,
                (unsigned __int64)v16,
                *(unsigned __int16 *)a1 + 18LL,
                0x78747355u);
        *((_QWORD *)v9 + 63) = v17;
        if ( v17 )
        {
          v17[1] = v17 + 2;
          memmove(*(void **)(*((_QWORD *)v9 + 63) + 8LL), a1[1], *(unsigned __int16 *)a1);
          *(_WORD *)(*(_QWORD *)(*((_QWORD *)v9 + 63) + 8LL) + 2 * ((unsigned __int64)*(unsigned __int16 *)a1 >> 1)) = 0;
          *(_WORD *)(*((_QWORD *)v9 + 63) + 2LL) = *(_WORD *)a1 + 2;
          v14 = (NSInstrumentation::CLeakTrackingAllocator *)*((_QWORD *)v9 + 63);
          *(_WORD *)v14 = *(_WORD *)a1;
        }
      }
      v18 = *((_QWORD *)v9 + 54);
      if ( v18 && (*(_DWORD *)(v18 + 12) & 0x40) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 205);
      }
    }
    else
    {
      v6 = -1073741823;
    }
  }
  else
  {
    v6 = -1073741801;
  }
  UserSessionSwitchLeaveCrit((__int64)v14);
  return v6;
}
