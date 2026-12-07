/*
 * XREFs of ?Uninitialize@AtmosCheck@@QEAAXXZ
 * Callers:
 *     ??1AtmosCheck@@UEAA@XZ
 *     ?FreeAtmosCheck@CSpatialAudioTech@@KAXXZ
 *     ?Terminate@CAudioSrv@@UEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3690093881@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AtmosCheckCallbackUnloadCrash@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CancelGracePeriodTimer@AtmosCheck@@AEAAXXZ
 *     ?CancelLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 *     ?close_and_wait@operation_guard@wil@@QEAAXXZ
 *     ?IsRunningOnXbox@AtmosCheck@@AEBA_NXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UninitializeAppServiceMode@AtmosCheck@@AEAAXXZ
 *     ?UnregisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 *     ?UnregisterFromShellReadyNotifications@AtmosCheck@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AtmosCheck::Uninitialize(AtmosCheck *this)
{
  bool v2; // zf
  DWORD *v3; // rsi
  DWORD *i; // rbx
  HRESULT v5; // eax
  DWORD *v6; // rsi
  DWORD *j; // rbx
  HRESULT v8; // eax
  __int64 v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  const char *v13; // r9
  HKEY v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp+8h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AtmosCheckCallbackUnloadCrash>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AtmosCheckCallbackUnloadCrash>::GetImpl'::`2'::impl) )
  {
    wil::operation_guard::close_and_wait((AtmosCheck *)((char *)this + 192));
  }
  v2 = *((_BYTE *)this + 249) == 0;
  *((_BYTE *)this + 904) = 1;
  *((_BYTE *)this + 100) = 0;
  if ( !v2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3690093881>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3690093881>::GetImpl'::`2'::impl) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 109);
      v3 = (DWORD *)*((_QWORD *)this + 111);
      v16 = (RTL_SRWLOCK *)((char *)this + 872);
      for ( i = (DWORD *)*((_QWORD *)this + 110); i != v3; ++i )
      {
        v5 = CoCancelCall(*i, 0);
        if ( v5 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            166LL,
            (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
            (const char *)(unsigned int)v5);
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v16);
    }
    else
    {
      v6 = (DWORD *)*((_QWORD *)this + 111);
      for ( j = (DWORD *)*((_QWORD *)this + 110); j != v6; ++j )
      {
        v8 = CoCancelCall(*j, 0);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            173LL,
            (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
            (const char *)(unsigned int)v8);
        }
      }
    }
  }
  if ( *((_BYTE *)this + 97) )
  {
    AtmosCheck::UnregisterFromShellReadyNotifications((wil::details **)this);
    if ( AtmosCheck::IsRunningOnXbox(this) )
    {
      v9 = *((_QWORD *)this + 35);
      if ( v9 && *((_QWORD *)this + 36) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 64LL))(v9);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 35) + 80LL))(
          *((_QWORD *)this + 35),
          *((_QWORD *)this + 36));
        *((_QWORD *)this + 36) = 0LL;
      }
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)this + 35);
    }
    AtmosCheck::UninitializeAppServiceMode((char *)this);
    v10 = (void *)*((_QWORD *)this + 14);
    if ( v10 )
    {
      UnregisterWaitEx(v10, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 14) = 0LL;
    }
    v11 = (void *)*((_QWORD *)this + 13);
    if ( v11 )
    {
      CloseHandle(v11);
      *((_QWORD *)this + 13) = 0LL;
    }
    AtmosCheck::CancelLicenseRefreshTimer(this);
    AtmosCheck::CancelGracePeriodTimer(this);
  }
  if ( *((_QWORD *)this + 17) )
  {
    v12 = (void *)*((_QWORD *)this + 16);
    if ( v12 )
    {
      if ( !UnregisterWaitEx(v12, (HANDLE)0xFFFFFFFFFFFFFFFFLL) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xD1,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          v13);
      }
      *((_QWORD *)this + 16) = 0LL;
    }
    CloseHandle(*((HANDLE *)this + 17));
    *((_QWORD *)this + 17) = 0LL;
  }
  v14 = (HKEY)*((_QWORD *)this + 15);
  if ( v14 )
  {
    RegCloseKey(v14);
    *((_QWORD *)this + 15) = 0LL;
  }
  AtmosCheck::UnregisterAppDeploymentNotifications(this);
}
