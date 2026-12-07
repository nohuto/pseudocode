/*
 * XREFs of _lambda_251c98e664c8db8f4dd28d1d1fb5cd17_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_251c98e664c8db8f4dd28d1d1fb5cd17___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActivateInputApp@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_251c98e664c8db8f4dd28d1d1fb5cd17_::operator()(Microsoft::WRL::WeakRef *a1)
{
  int v2; // eax
  int v3; // ebx
  char v4; // dl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v7; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, &v7);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2565LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  if ( v7 )
  {
    if ( !*(_BYTE *)(*((_QWORD *)a1 + 1) + 1013LL) )
    {
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(*((_QWORD *)a1 + 1) + 576LL), &v8);
      v3 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 564LL);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
      if ( (unsigned int)(v3 - 1) > 2 )
      {
        TouchKeyboardExperienceManager::ActivateInputApp(
          (TouchKeyboardExperienceManager *)(*((_QWORD *)a1 + 1) + 200LL),
          v4);
      }
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v7);
  return 0LL;
}
