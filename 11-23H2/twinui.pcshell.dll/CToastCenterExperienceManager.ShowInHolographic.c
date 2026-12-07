/*
 * XREFs of ?ShowInHolographic@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?ChangeDisplayContext@CToastCenterExperienceManager@@AEAAJW4UserDisplayContext@Holographic@Shell@Internal@Windows@@@Z
 *     ?Show@CToastCenterExperienceManager@@AEAAJ_N@Z
 * Callees:
 *     ??0?$ActivityBase@VToastCenterLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1EM_ShowInHolographic@ToastCenterTelemetry@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     ?StartActivity@EM_ShowInHolographic@ToastCenterTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CToastCenterExperienceManager::ShowInHolographic(CToastCenterExperienceManager *this)
{
  int v2; // edx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  float v8; // [rsp+38h] [rbp-C8h]
  float v9; // [rsp+3Ch] [rbp-C4h]
  struct tagRECT v10; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  wil::ActivityBase<ToastCenterLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ToastCenterLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"EM_ShowInHolographic");
  v11[0] = (volatile signed __int32 *)&ToastCenterTelemetry::EM_ShowInHolographic::`vftable';
  ToastCenterTelemetry::EM_ShowInHolographic::StartActivity((ToastCenterTelemetry::EM_ShowInHolographic *)v11);
  if ( !*((_QWORD *)this + 99) || !*((_QWORD *)this + 97) )
  {
    goto LABEL_8;
  }
  v10.left = 0;
  v10.top = 0;
  v10.right = MulDiv((int)*((float *)this + 37), 150, 100);
  v10.bottom = MulDiv((int)*((float *)this + 38), 150, 100);
  v3 = CSingleViewShellExperience::SetPosition((CToastCenterExperienceManager *)((char *)this + 104), &v10);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v7 = 0LL;
    v8 = (float)(v10.right - v10.left);
    v9 = (float)(v10.bottom - v10.top);
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 97) + 48LL))(
           *((_QWORD *)this + 97),
           *((_QWORD *)this + 15),
           *((_QWORD *)this + 16),
           &v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1768LL;
      goto LABEL_7;
    }
LABEL_8:
    wil::ActivityBase<ToastCenterLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v11,
      v2);
    v4 = 0;
    goto LABEL_9;
  }
  v5 = 1764LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_9:
  ToastCenterTelemetry::EM_ShowInHolographic::~EM_ShowInHolographic(v11);
  return v4;
}
