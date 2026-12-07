/*
 * XREFs of NtUserSetManipulationInputTarget
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetManipulationInputTarget(
        int a1,
        void *a2,
        unsigned int a3,
        NSInstrumentation::CLeakTrackingAllocator *a4,
        unsigned __int64 a5,
        int a6)
{
  __int64 v7; // r12
  PVOID QuotaZInit; // rsi
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 CurrentProcessWin32Process; // rax
  char v15; // al
  __int64 *v16; // rdi
  PVOID CurrentProcess; // rax
  __int64 v18; // r8
  BOOL v19; // ecx
  int v20; // ecx
  int v21; // edi
  __int64 v22; // rcx
  __int128 *v23; // rcx
  ULONG64 v24; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rax
  __int128 v31; // [rsp+70h] [rbp-188h] BYREF
  __int64 v32; // [rsp+80h] [rbp-178h]
  __int128 v33; // [rsp+90h] [rbp-168h]
  __int128 v34; // [rsp+A0h] [rbp-158h]
  __int128 v35; // [rsp+B0h] [rbp-148h]
  __int128 v36; // [rsp+C0h] [rbp-138h]
  __int128 v37; // [rsp+D0h] [rbp-128h]
  __int128 v38; // [rsp+E0h] [rbp-118h]
  __int128 v39; // [rsp+F0h] [rbp-108h]
  __int128 v40; // [rsp+100h] [rbp-F8h]
  __int128 v41; // [rsp+110h] [rbp-E8h]
  _OWORD v42[9]; // [rsp+120h] [rbp-D8h] BYREF

  v7 = a3;
  QuotaZInit = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  memset(v42, 0, sizeof(v42));
  v10 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12, v11, v13);
    v11 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v11 = v12 & CurrentProcessWin32Process;
    }
    if ( v11 && (*(_DWORD *)(v11 + 12) & 0x8000) != 0 )
    {
      v12 = (__int64)gptiCurrent;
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
  CurrentProcess = (PVOID)PsGetCurrentProcess(v12, v11, v13);
  v19 = 0;
  if ( CurrentProcess )
  {
    v19 = CurrentProcess == g_pepDwm;
  }
  if ( !v19 )
  {
    v20 = 5;
LABEL_18:
    v21 = 0;
    UserSetLastError(v20);
    goto LABEL_35;
  }
  if ( !(_DWORD)v7 )
  {
    v20 = 87;
    goto LABEL_18;
  }
  v23 = (__int128 *)a5;
  v24 = a5 + 144;
  if ( a5 + 144 < a5 || v24 > MmUserProbeAddress )
  {
    v23 = (__int128 *)MmUserProbeAddress;
  }
  v33 = *v23;
  v34 = v23[1];
  v35 = v23[2];
  v36 = v23[3];
  v37 = v23[4];
  v38 = v23[5];
  v39 = v23[6];
  v40 = v23[7];
  v41 = v23[8];
  v25 = (NSInstrumentation::CLeakTrackingAllocator *)v42;
  v42[0] = v33;
  v42[1] = v34;
  v42[2] = v35;
  v42[3] = v36;
  v42[4] = v37;
  v42[5] = v38;
  v42[6] = v39;
  v42[7] = v40;
  v42[8] = v41;
  v26 = 4 * v7;
  if ( 4 * v7 )
  {
    if ( ((unsigned __int8)a4 & (PsGetCurrentProcessWow64Process(v42, v24, v18) == 0 ? 3 : 0)) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v25 = (NSInstrumentation::CLeakTrackingAllocator *)((char *)a4 + v26);
    v24 = MmUserProbeAddress;
    if ( (unsigned __int64)a4 + v26 > MmUserProbeAddress || v25 < a4 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  QuotaZInit = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v25, v24, 4 * v7, 0x6E616D55u);
  if ( QuotaZInit )
  {
    if ( qword_1C028D450 )
    {
      qword_1C028D450(QuotaZInit, &v31, Win32FreePool);
    }
    memmove(QuotaZInit, a4, 4 * v7);
    v28 = SGDGetUserSessionState(v27);
    v21 = CTouchProcessor::SetManipulationInputTarget(
            *(struct _KTHREAD ***)(v28 + 3424),
            a1,
            v7,
            (unsigned int *)QuotaZInit,
            a2,
            (struct TELEMETRY_POINTER_FRAME_TIMES *)v42,
            a6);
  }
  else
  {
    v21 = 0;
    UserSetLastError(8);
  }
LABEL_35:
  if ( QuotaZInit && qword_1C028D558 )
  {
    qword_1C028D558(&v31);
  }
  UserSessionSwitchLeaveCrit(v22);
  return v21;
}
