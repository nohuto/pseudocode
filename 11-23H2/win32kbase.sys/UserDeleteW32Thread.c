/*
 * XREFs of UserDeleteW32Thread
 * Callers:
 *     DereferenceW32Thread
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     _guard_dispatch_icall_nop
 *     FreeQueue
 *     IsFreeMessageListSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UnlockObjectAssignment
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall UserDeleteW32Thread(void *a1)
{
  __int64 v1; // rsi
  void *v3; // rcx
  char *v4; // rdx
  char *v5; // rdx
  __int64 v6; // rax
  tagQ *v7; // rcx
  _QWORD *ThreadWin32Thread; // rax
  NSInstrumentation::CLeakTrackingAllocator *v9; // rcx
  void *v10; // rbx
  __int64 v11; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+48h] [rbp+10h]

  v1 = *(_QWORD *)a1;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v12);
  if ( *((_DWORD *)a1 + 2) )
  {
    v13 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2118);
  }
  else
  {
    v3 = (void *)*((_QWORD *)a1 + 93);
    if ( v3 )
    {
      ObfDereferenceObject(v3);
    }
    v4 = (char *)*((_QWORD *)a1 + 112);
    if ( v4 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v4);
    }
    v5 = (char *)*((_QWORD *)a1 + 63);
    if ( v5 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
    }
    *((_QWORD *)a1 + 93) = MmUserProbeAddress;
    *((_QWORD *)a1 + 112) = MmUserProbeAddress;
    *((_QWORD *)a1 + 63) = MmUserProbeAddress;
    v6 = *((_QWORD *)a1 + 55);
    if ( v6 )
    {
      if ( !*(_DWORD *)(v6 + 400) )
      {
        v13 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2066);
      }
      --*(_DWORD *)(*((_QWORD *)a1 + 55) + 400LL);
      v7 = (tagQ *)*((_QWORD *)a1 + 55);
      if ( !*((_DWORD *)v7 + 100) && !tagQ::IsAnyThreadAttached(v7) )
      {
        if ( (int)IsFreeMessageListSupported() >= 0 && qword_1C028D5B8 )
        {
          qword_1C028D5B8(*((_QWORD *)a1 + 55) + 24LL);
        }
        FreeQueue(*((char **)a1 + 55));
      }
    }
    if ( *((_QWORD *)a1 + 58) )
    {
      UnlockObjectAssignment((void **)a1 + 58);
    }
    ThreadWin32Thread = (_QWORD *)PsGetThreadWin32Thread(v1);
    v9 = gpLeakTrackingAllocator;
    v10 = ThreadWin32Thread;
    *ThreadWin32Thread = 0LL;
    NSInstrumentation::CLeakTrackingAllocator::Free(v9, (char *)a1);
    PsSetThreadWin32Thread(v1, 0LL, (__int64)v10);
    ExFreePoolWithTag(v10, 0);
  }
  if ( !v12 )
  {
    UserSessionSwitchLeaveCrit(v11);
  }
}
