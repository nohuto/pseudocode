/*
 * XREFs of ?Close@CToastCenterExperienceManager@@UEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CToastCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     wil::details::ScopeExitFn__lambda_39f801ab22cf2ee958e837ec87d3c136___::_ScopeExitFn__lambda_39f801ab22cf2ee958e837ec87d3c136___
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_464faf368add579c73b162db1e562f2d_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CToastCenterExperienceManager::Close(
        CToastCenterExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  int v16[2]; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+2Ch] [rbp-24h]
  unsigned int v18[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  __int16 v21; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v23; // [rsp+60h] [rbp+10h] BYREF

  v5 = *((_QWORD *)this + 53);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, *((unsigned int *)this + 108));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        377LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      *((_DWORD *)this + 108) = 0;
    }
  }
  v7 = *((_QWORD *)this + 79);
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 144));
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        385LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
    else
    {
      *((_DWORD *)this + 144) = 0;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 79) + 32LL))(
           *((_QWORD *)this + 79),
           *((unsigned int *)this + 145));
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        390LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      *((_DWORD *)this + 144) = 0;
    }
  }
  v10 = *((_QWORD *)this + 80);
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, *((unsigned int *)this + 146));
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        398LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
    }
    else
    {
      *((_DWORD *)this + 146) = 0;
    }
  }
  if ( *((_DWORD *)this + 142) )
  {
    v12 = SmartCookie::Unregister((CToastCenterExperienceManager *)((char *)this + 448));
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        406LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
  }
  if ( *((_QWORD *)this + 47) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 47) = 0LL;
  }
  if ( *((_QWORD *)this + 45) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 45) = 0LL;
  }
  if ( *((_QWORD *)this + 46) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 46) = 0LL;
  }
  v13 = *((_QWORD *)this + 84);
  if ( v13 && *((_QWORD *)this + 86) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
    *((_QWORD *)this + 86) = 0LL;
  }
  v23 = (__int64)this - 48;
  *(_QWORD *)v18 = retaddr;
  v19 = "pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp";
  v20 = 0LL;
  v21 = 435;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v16);
  v14 = lambda_464faf368add579c73b162db1e562f2d_::operator()(&v23);
  if ( v14 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v14,
      (__int64)v16,
      (struct wil::ThreadErrorContext *)0x1C53B1D,
      (__int64)v18);
  }
  if ( *(_QWORD *)v16 )
  {
    *(_DWORD *)(*(_QWORD *)v16 + 16LL) = v17;
  }
  return 0LL;
}
