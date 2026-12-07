/*
 * XREFs of ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::ShowExperience(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  __int64 v4; // rcx
  ModalExperienceManagerTelemetry *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int ViewInfoByToken; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  const struct ViewInfo *v12; // rbx
  int v13; // eax
  std::_Ref_count_base *v14[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+20h] BYREF
  __int64 value; // [rsp+58h] [rbp+28h] BYREF

  value = a2.value;
  if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v4,
      (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v5, L"Showing experience", a2.value);
  }
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 120),
         a2) )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 42) + 104LL))(
           *((_QWORD *)this + 42),
           a2.value);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1066LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    return v7;
  }
  *(_OWORD *)v14 = 0LL;
  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 216));
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(
                      (__int64)this - 120,
                      (const unsigned __int8 *)&value,
                      (__int64 *)v14);
  v7 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    v10 = (unsigned int)ViewInfoByToken;
    v11 = 1072LL;
    goto LABEL_11;
  }
  v12 = v14[0];
  if ( !*((_BYTE *)v14[0] + 81) )
  {
    v7 = -2147418113;
    v10 = 2147549183LL;
    v11 = 1073LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v10);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    goto LABEL_23;
  }
  if ( *((int *)v14[0] + 21) < 2 )
  {
    *((_DWORD *)v14[0] + 21) = 1;
LABEL_16:
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    v7 = 0;
    goto LABEL_23;
  }
  if ( *((_DWORD *)v14[0] + 21) == 3 )
  {
    goto LABEL_16;
  }
  *((_DWORD *)v14[0] + 21) = 3;
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  v13 = ModalWindowExperienceManager::_ShowView((ModalWindowExperienceManager *)((char *)this - 120), v12);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1087LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_23:
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v14);
    return v7;
  }
  if ( v14[1] )
  {
    std::_Ref_count_base::_Decref(v14[1]);
  }
  return 0LL;
}
