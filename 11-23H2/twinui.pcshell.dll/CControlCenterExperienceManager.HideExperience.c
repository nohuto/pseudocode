/*
 * XREFs of ?HideExperience@CControlCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Hide@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@E@Z
 * Callees:
 *     ??$com_weak_query@PEAVCControlCenterExperienceManager@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCControlCenterExperienceManager@@@Z
 *     ??0?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RaiseHideExperienceRequestedEvent@CControlCenterExperienceManager@@AEAAJ_N_K11@Z
 *     _lambda_37bafbeb3dd0776f24b59a9d11710915_::__lambda_37bafbeb3dd0776f24b59a9d11710915_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e28d7d1a5cb321cb0de231b4cced5c98___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlCenterExperienceManager::HideExperience(CControlCenterExperienceManager *this)
{
  int v2; // eax
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  volatile signed __int32 *v7; // r8
  int v8; // ebx
  CControlCenterExperienceManager *v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v13; // [rsp+50h] [rbp+10h] BYREF
  CControlCenterExperienceManager *v14; // [rsp+58h] [rbp+18h] BYREF
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 40) == 2 )
  {
    v2 = CControlCenterExperienceManager::RaiseHideExperienceRequestedEvent(this, *((_BYTE *)this + 760));
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1204LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
    }
    *((_BYTE *)this + 446) = 1;
    v13 = 0LL;
    v14 = this;
    v3 = wil::com_weak_query<CControlCenterExperienceManager *>(&v15, (__int64 *)&v14);
    v4 = *v3;
    *v3 = 0LL;
    v13 = v4;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
    v10 = this;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::com_ptr_t<IDataObject,wil::err_exception_policy>(&v11, &v13);
    v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e28d7d1a5cb321cb0de231b4cced5c98___(
           v6,
           v5,
           v7,
           &v10);
    lambda_37bafbeb3dd0776f24b59a9d11710915_::__lambda_37bafbeb3dd0776f24b59a9d11710915_((__int64)&v10);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1226LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  }
  return 0LL;
}
