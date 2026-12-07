/*
 * XREFs of ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?HotKeyInvoked@CActionCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?OnDismiss@CActionCenterExperienceManager@@UEAAJXZ
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 *     ?put_IsVisible@CActionCenterExperienceManager@@UEAAJE@Z
 *     ?StartSwipe@CActionCenterExperienceManager@@UEAAJIUtagPOINT@@@Z
 *     CActionCenterExperienceManager::DismissRequested$_ResumeCoro$1
 * Callees:
 *     ??$com_weak_query@PEAVCActionCenterExperienceManager@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCActionCenterExperienceManager@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?RaiseHideExperienceRequestedEvent@CActionCenterExperienceManager@@AEAAJ_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_cfac895c1aa223c03d84cf9f53dd90fa___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActionCenterExperienceManager::Hide(
        CActionCenterExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  int v8; // eax
  __int64 *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  int v16[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v17; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v19; // [rsp+40h] [rbp+8h] BYREF
  CActionCenterExperienceManager *v20; // [rsp+48h] [rbp+10h] BYREF
  __int64 v21; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 42) == 2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
      1u,
      3u,
      a4);
    if ( *((_BYTE *)this + 432) )
    {
      CActionCenterExperienceManager::CompleteHide(this, v5, v6, v7);
    }
    else
    {
      v8 = CActionCenterExperienceManager::RaiseHideExperienceRequestedEvent(this, v5);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          989LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v8);
      }
      *((_BYTE *)this + 433) = 1;
      v19 = 0LL;
      v20 = this;
      v9 = wil::com_weak_query<CActionCenterExperienceManager *>(&v21, (__int64 *)&v20);
      v10 = *v9;
      *v9 = 0LL;
      v19 = v10;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
      *(_QWORD *)v16 = this;
      v17 = v10;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      }
      v14 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_cfac895c1aa223c03d84cf9f53dd90fa___(
              v12,
              v11,
              v13,
              v16);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1011LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v14);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
    }
  }
  return 0LL;
}
