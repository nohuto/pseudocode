/*
 * XREFs of _lambda_527ad20aa16d56b88e42a79a9a93120f_::operator()
 * Callers:
 *     ?RaiseToastPeekRegionClickedEvent@CToastCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1EM_RaiseApplicationEventActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ?EventRaised@EM_RaiseApplicationEventActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?NoOp_ApplicationNotRunning@EM_RaiseApplicationEventActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@EM_RaiseApplicationEventActivity@ToastCenterTelemetry@@QEAAXPEBG_N@Z
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_527ad20aa16d56b88e42a79a9a93120f_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  HSTRING_HEADER *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  HSTRING_HEADER v6; // [rsp+40h] [rbp-178h] BYREF
  volatile signed __int32 *v7[40]; // [rsp+60h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v1 = *a1;
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"EM_RaiseApplicationEventActivity");
  v7[0] = (volatile signed __int32 *)&ToastCenterTelemetry::EM_RaiseApplicationEventActivity::`vftable';
  ToastCenterTelemetry::EM_RaiseApplicationEventActivity::StartActivity(
    (ToastCenterTelemetry::EM_RaiseApplicationEventActivity *)v7,
    L"ToastPeekRegionClicked",
    1);
  if ( !*(_QWORD *)(v1 + 128) )
  {
    ToastCenterTelemetry::EM_RaiseApplicationEventActivity::NoOp_ApplicationNotRunning((ToastCenterTelemetry::EM_RaiseApplicationEventActivity *)v7);
    goto LABEL_6;
  }
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v6, (const WCHAR **)&off_1807CBFD8);
  v3 = ExperienceManagerUtils::RaiseReactivatedEvent(
         *(ExperienceManagerUtils **)(v1 + 128),
         (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*(unsigned int *)(v1 + 232),
         *(HSTRING *)(v1 + 112),
         *(HSTRING *)(v1 + 120),
         (HSTRING)v2[1].Reserved.Reserved1,
         0LL);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ToastCenterTelemetry::EM_RaiseApplicationEventActivity::EventRaised((ToastCenterTelemetry::EM_RaiseApplicationEventActivity *)v7);
LABEL_6:
    wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v7, 0);
    v4 = 0;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    830LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  ToastCenterTelemetry::EM_RaiseApplicationEventActivity::~EM_RaiseApplicationEventActivity(v7);
  return v4;
}
