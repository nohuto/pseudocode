/*
 * XREFs of ?OnMessage@CPeopleBarFlyoutExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShowPeopleBarFlyout@CommonPeopleTelemetry@@QEAA@XZ
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SessionBecameIdleDuringShow@ShowPeopleBarFlyout@CommonPeopleTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCommonPeopleTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@ShowPeopleBarFlyout@CommonPeopleTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPeopleBarFlyoutExperienceManager::OnMessage(
        _TP_TIMER **this,
        int a2,
        CPeopleBarFlyoutExperienceManager *a3,
        int a4)
{
  int v6; // edx
  int v8; // edx
  int v9; // eax
  unsigned int v10; // ebx
  volatile signed __int32 *v11[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v6 = a2 - 1025;
  if ( !v6 )
  {
    if ( a3 != (CPeopleBarFlyoutExperienceManager *)(this - 4) || a4 >= 0 )
    {
      return 0LL;
    }
    CommonPeopleTelemetry::ShowPeopleBarFlyout::TransferToCurrentThread(
      (__int64)(this + 38),
      (struct wil::details::IFailureCallback *)v11);
    wil::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v11,
      a4);
    goto LABEL_16;
  }
  v8 = v6 - 1;
  if ( v8 )
  {
    if ( v8 == 1 && a3 == (CPeopleBarFlyoutExperienceManager *)(this - 4) )
    {
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        this + 83,
        0LL);
    }
    return 0LL;
  }
  if ( a3 != (CPeopleBarFlyoutExperienceManager *)(this - 4) || *((_DWORD *)this + 36) != 1 )
  {
    return 0LL;
  }
  CommonPeopleTelemetry::ShowPeopleBarFlyout::TransferToCurrentThread(
    (__int64)(this + 38),
    (struct wil::details::IFailureCallback *)v11);
  CommonPeopleTelemetry::ShowPeopleBarFlyout::SessionBecameIdleDuringShow((CommonPeopleTelemetry::ShowPeopleBarFlyout *)v11);
  v9 = CSingleViewShellExperience::Hide((__int64)(this + 10), 0LL);
  v10 = v9;
  if ( v9 >= 0 )
  {
    wil::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v11,
      0);
LABEL_16:
    CommonPeopleTelemetry::ShowPeopleBarFlyout::~ShowPeopleBarFlyout(v11);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    293LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarflyoutexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  CommonPeopleTelemetry::ShowPeopleBarFlyout::~ShowPeopleBarFlyout(v11);
  return v10;
}
