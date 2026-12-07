/*
 * XREFs of ?GetCommitHandle@CAnimationClock@@QEAAJKPEAPEAX@Z
 * Callers:
 *     ?OnGetSynchronizationCommitHandle@CAnimationClockCoordinator@@QEAAJAEBU_GUID@@KPEAPEAX@Z
 * Callees:
 *     ??0?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1GetCommitHandle@AnimationClockLoggingTelemetry@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?StartActivity@GetCommitHandle@AnimationClockLoggingTelemetry@@QEAAXU_GUID@@@Z
 *     ?Stop@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationClock::GetCommitHandle(CAnimationClock *this, unsigned int a2, void **a3)
{
  int SynchronizationObject; // eax
  __int64 v7; // rdx
  unsigned int LastError; // eax
  unsigned int v9; // ebx
  HANDLE CurrentProcess; // rbx
  void *v11; // rdi
  HANDLE v12; // rax
  const char *v13; // r9
  _RTL_CRITICAL_SECTION *v15; // [rsp+40h] [rbp-188h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-178h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  *a3 = 0LL;
  v15 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"GetCommitHandle");
  v17[0] = (volatile signed __int32 *)&AnimationClockLoggingTelemetry::GetCommitHandle::`vftable';
  v16 = *(struct _GUID *)((char *)this + 120);
  AnimationClockLoggingTelemetry::GetCommitHandle::StartActivity(
    (AnimationClockLoggingTelemetry::GetCommitHandle *)v17,
    &v16);
  if ( (unsigned int)(*((_DWORD *)this + 20) - 1) > 1 )
  {
    goto LABEL_13;
  }
  if ( ((*((_QWORD *)this + 14) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0
    || (wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)this + 14,
          0LL),
        SynchronizationObject = NtDCompositionCreateSynchronizationObject((__int64)this + 112),
        SynchronizationObject >= 0) )
  {
    if ( !a2 || a2 == GetCurrentProcessId() )
    {
      CurrentProcess = GetCurrentProcess();
      v11 = (void *)*((_QWORD *)this + 14);
      v12 = GetCurrentProcess();
      if ( !DuplicateHandle(v12, v11, CurrentProcess, a3, 0, 0, 2u) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x27B,
                      (__int64)"clientcore\\windows\\dwm\\udwm\\animationclock.cpp",
                      v13);
        goto LABEL_10;
      }
    }
    else
    {
      SynchronizationObject = NtDCompositionDuplicateHandleToProcess(*((_QWORD *)this + 14), a2, (__int64)a3);
      if ( SynchronizationObject < 0 )
      {
        v7 = 631LL;
        goto LABEL_9;
      }
    }
LABEL_13:
    wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v17, 0);
    v9 = 0;
    goto LABEL_14;
  }
  v7 = 623LL;
LABEL_9:
  LastError = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)v7,
                (__int64)"clientcore\\windows\\dwm\\udwm\\animationclock.cpp",
                (const char *)(unsigned int)SynchronizationObject);
LABEL_10:
  v9 = LastError;
LABEL_14:
  AnimationClockLoggingTelemetry::GetCommitHandle::~GetCommitHandle(v17);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v15);
  return v9;
}
