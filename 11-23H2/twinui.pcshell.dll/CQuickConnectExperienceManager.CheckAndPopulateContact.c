/*
 * XREFs of ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PopulateDelayLoadedContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@PEAUIContact@Contacts@ApplicationModel@Windows@@@Z
 * Callees:
 *     ??0?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ
 *     ?CopyContactCardOptions@CQuickConnectExperienceManager@@AEAAJPEAUIContactCardOptions@Contacts@ApplicationModel@Windows@@PEAPEAU2345@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Split@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA?AV12@XZ
 *     ?StartActivity@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_0f768bc8971e0bee1fc73f6126b3910e_::__lambda_0f768bc8971e0bee1fc73f6126b3910e_
 *     _lambda_0f768bc8971e0bee1fc73f6126b3910e_::_lambda_0f768bc8971e0bee1fc73f6126b3910e_
 *     _lambda_c080f31e4a013481e3d9e91b0ac65f7c_::__lambda_c080f31e4a013481e3d9e91b0ac65f7c_
 *     _lambda_c080f31e4a013481e3d9e91b0ac65f7c_::_lambda_c080f31e4a013481e3d9e91b0ac65f7c_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0f768bc8971e0bee1fc73f6126b3910e___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c080f31e4a013481e3d9e91b0ac65f7c___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CQuickConnectExperienceManager::CheckAndPopulateContact(CQuickConnectExperienceManager *this)
{
  int v2; // edx
  __int64 v3; // rcx
  unsigned int v4; // r14d
  CQuickConnectExperienceManager *v5; // rcx
  int v6; // eax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactCardOptions *v19; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v20[40]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v21[40]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v22[44]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+358h]

  wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"ExperienceManager_CheckAndPopulateContact");
  v21[0] = (volatile signed __int32 *)&QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::`vftable';
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::StartActivity((QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v21);
  v3 = *((_QWORD *)this + 40);
  if ( !v3 )
  {
    goto LABEL_18;
  }
  if ( !*((_QWORD *)this + 41) )
  {
    v4 = (unsigned int)this;
LABEL_10:
    if ( *((_BYTE *)this + 364) && *((_QWORD *)this + 46) )
    {
      v11 = *((_QWORD *)this + 40);
      v18 = v11;
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      }
      v17 = *((_QWORD *)this + 46);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
      QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::Split((__int64)v21, v20);
      v12 = lambda_c080f31e4a013481e3d9e91b0ac65f7c_::_lambda_c080f31e4a013481e3d9e91b0ac65f7c_(
              v22,
              &v18,
              &v17,
              (__int64)v20);
      v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_c080f31e4a013481e3d9e91b0ac65f7c___(
             v14,
             v13,
             v4,
             (__int64)v12);
      lambda_c080f31e4a013481e3d9e91b0ac65f7c_::__lambda_c080f31e4a013481e3d9e91b0ac65f7c_((__int64)v22);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1091LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
        QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact(v20);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 46);
      QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact(v20);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
    }
LABEL_18:
    wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v21,
      v2);
    v7 = 0;
    goto LABEL_19;
  }
  v18 = *((_QWORD *)this + 40);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v17 = *((_QWORD *)this + 41);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
  LOBYTE(v16) = *((_BYTE *)this + 364);
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v19);
  v6 = CQuickConnectExperienceManager::CopyContactCardOptions(
         v5,
         *((struct Windows::ApplicationModel::Contacts::IContactCardOptions **)this + 42),
         &v19);
  v7 = v6;
  if ( v6 >= 0 )
  {
    QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::Split((__int64)v21, v20);
    v8 = lambda_0f768bc8971e0bee1fc73f6126b3910e_::_lambda_0f768bc8971e0bee1fc73f6126b3910e_(
           (__int64)v22,
           &v18,
           &v17,
           &v19,
           &v16,
           (__int64)v20);
    v4 = (unsigned int)this;
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_0f768bc8971e0bee1fc73f6126b3910e___(
           v10,
           v9,
           (unsigned int)this,
           v8);
    lambda_0f768bc8971e0bee1fc73f6126b3910e_::__lambda_0f768bc8971e0bee1fc73f6126b3910e_((__int64)v22);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 41);
      QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact(v20);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
      goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1061LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact(v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1040LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
LABEL_19:
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact(v21);
  return (unsigned int)v7;
}
