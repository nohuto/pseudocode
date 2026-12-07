/*
 * XREFs of ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSBG8dTest@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SBFE2501Test@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SOLFSTest@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?replace@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     ?TreatShellManagedWindowAsCharm@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePickerExperienceManager::OnViewShown(
        RTL_SRWLOCK *this,
        struct CSingleViewShellExperience *a2,
        __int64 a3,
        int *a4)
{
  unsigned int v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  int v9; // edi
  __int64 v10; // rdx
  PVOID Ptr; // rsi
  __int64 (__fastcall *v12)(PVOID, __int64 *); // rdi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  int *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  int *v20; // r9
  int v21; // eax
  RTL_SRWLOCK *v23; // [rsp+20h] [rbp-20h] BYREF
  char v24; // [rsp+28h] [rbp-18h]
  HWND hWnd[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  RTL_SRWLOCK *v27; // [rsp+80h] [rbp+40h] BYREF
  __int64 v28; // [rsp+88h] [rbp+48h] BYREF

  v5 = 0;
  v27 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SBFE2501Test>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_SBFE2501Test>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) )
  {
    v23 = (RTL_SRWLOCK *)((unsigned __int64)&this[98] & -(__int64)(TryAcquireSRWLockShared(this + 98) != 0));
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::replace(
      &v27,
      &v23);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v23);
    if ( !v27 )
    {
      goto LABEL_27;
    }
  }
  if ( this[75].Ptr )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SBFE2501Test>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_SBFE2501Test>::GetImpl'::`2'::impl,
           v6,
           v7,
           v8)
      && !this[44].Ptr )
    {
      NearbyShareUXTraceLogging::TraceLoggingError("CSharePickerExperienceManager::OnViewShown::viewWrapper is captured as null");
LABEL_25:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v27);
      return v5;
    }
    v23 = this - 7;
    v24 = 1;
    v9 = (*(__int64 (__fastcall **)(PVOID, PVOID))(*(_QWORD *)this[75].Ptr + 104LL))(this[75].Ptr, this[44].Ptr);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[75].Ptr + 128LL))(this[75].Ptr, 0LL);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)this[75].Ptr + 112LL))(this[75].Ptr);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)this[75].Ptr + 96LL))(this[75].Ptr);
          if ( v9 >= 0 )
          {
            v28 = 0LL;
            Ptr = this[75].Ptr;
            v12 = *(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 32LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
            v13 = v12(Ptr, &v28);
            if ( v13 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1491LL,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                (const char *)(unsigned int)v13,
                (int)v23);
            }
            v14 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v28 + 24LL))(v28, hWnd);
            if ( v14 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1493LL,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                (const char *)(unsigned int)v14,
                (int)v23);
            }
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SOLFSTest>::__private_IsEnabled(
                   `wil::Feature<__WilFeatureTraits_Feature_SOLFSTest>::GetImpl'::`2'::impl,
                   v15,
                   v16,
                   v17)
              || wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSBG8dTest>::__private_IsEnabled(
                   `wil::Feature<__WilFeatureTraits_Feature_PSSBG8dTest>::GetImpl'::`2'::impl,
                   v18,
                   v19,
                   v20) )
            {
              ShellManagedWindowHelper::TreatShellManagedWindowAsCharm(hWnd[0], v18, v19, v20);
            }
            SetForegroundWindow(hWnd[0]);
            v21 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[75].Ptr + 40LL))(this[75].Ptr, 0LL);
            v9 = v21;
            if ( v21 >= 0 )
            {
              HIDWORD(this[78].Ptr) = 2;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
              goto LABEL_27;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1500LL,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              (const char *)(unsigned int)v21);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
            HIDWORD(this[78].Ptr) = 0;
            goto LABEL_24;
          }
          v10 = 1489LL;
        }
        else
        {
          v10 = 1488LL;
        }
      }
      else
      {
        v10 = 1487LL;
      }
    }
    else
    {
      v10 = 1485LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    HIDWORD(this[78].Ptr) = 0;
LABEL_24:
    v5 = v9;
    goto LABEL_25;
  }
  NearbyShareUXTraceLogging::TraceLoggingError("CSharePickerExperienceManager::OnViewShown::m_frameWrapper is captured as null");
LABEL_27:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v27);
  return 0LL;
}
