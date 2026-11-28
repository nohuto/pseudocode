/*
 * XREFs of ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800B4DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1800B7860 (-TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     ?TreatShellManagedWindowAsCharm@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z @ 0x1800B7954 (-TreatShellManagedWindowAsCharm@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSBG8dTest@@@details@wil@@QEAA_NXZ @ 0x1800B813C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PSSBG8dTest@@@detail_ea_1800B813C.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SBFE2501Test@@@details@wil@@QEAA_NXZ @ 0x1800B81F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SBFE2501Test@@@details@wil@@QEAA_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SOLFSTest@@@details@wil@@QEAA_NXZ @ 0x1800B8230 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SOLFSTest@@@details@wil@@QEAA_NXZ.c)
 *     ?replace@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x1800BA270 (-replace@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShar.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180146280 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180146280.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePickerExperienceManager::OnViewShown(RTL_SRWLOCK *this, struct CSingleViewShellExperience *a2)
{
  unsigned int v3; // r14d
  __int64 v4; // rdx
  int v5; // edi
  __int64 v6; // rdx
  PVOID Ptr; // rsi
  __int64 (__fastcall *v8)(PVOID, __int64 *); // rdi
  int v9; // eax
  int v10; // eax
  HWND v11; // rdx
  int v12; // eax
  RTL_SRWLOCK *v14; // [rsp+20h] [rbp-20h] BYREF
  char v15; // [rsp+28h] [rbp-18h]
  HWND hWnd[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  v3 = 0;
  v18 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SBFE2501Test>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_SBFE2501Test>::GetImpl'::`2'::impl,
                          a2) )
  {
    v14 = (RTL_SRWLOCK *)((unsigned __int64)&this[98] & -(__int64)(TryAcquireSRWLockShared(this + 98) != 0));
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::replace(
      &v18,
      &v14);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
    if ( !v18 )
      goto LABEL_27;
  }
  if ( this[75].Ptr )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SBFE2501Test>::__private_IsEnabled(
                            &`wil::Feature<__WilFeatureTraits_Feature_SBFE2501Test>::GetImpl'::`2'::impl,
                            v4)
      && !this[44].Ptr )
    {
      NearbyShareUXTraceLogging::TraceLoggingError("CSharePickerExperienceManager::OnViewShown::viewWrapper is captured as null");
LABEL_25:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
      return v3;
    }
    v14 = this - 7;
    v15 = 1;
    v5 = (*(__int64 (__fastcall **)(PVOID, PVOID))(*(_QWORD *)this[75].Ptr + 104LL))(this[75].Ptr, this[44].Ptr);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[75].Ptr + 128LL))(this[75].Ptr, 0LL);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)this[75].Ptr + 112LL))(this[75].Ptr);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)this[75].Ptr + 96LL))(this[75].Ptr);
          if ( v5 >= 0 )
          {
            v19 = 0LL;
            Ptr = this[75].Ptr;
            v8 = *(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 32LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            v9 = v8(Ptr, &v19);
            if ( v9 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x5D3,
                (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                (const char *)(unsigned int)v9,
                (int)v14);
            v10 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v19 + 24LL))(v19, hWnd);
            if ( v10 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x5D5,
                (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                (const char *)(unsigned int)v10,
                (int)v14);
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SOLFSTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SOLFSTest>::GetImpl'::`2'::impl)
              || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSBG8dTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PSSBG8dTest>::GetImpl'::`2'::impl) )
            {
              ShellManagedWindowHelper::TreatShellManagedWindowAsCharm(hWnd[0], v11);
            }
            SetForegroundWindow(hWnd[0]);
            v12 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[75].Ptr + 40LL))(this[75].Ptr, 0LL);
            v5 = v12;
            if ( v12 >= 0 )
            {
              HIDWORD(this[78].Ptr) = 2;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
              goto LABEL_27;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5DC,
              (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              (const char *)(unsigned int)v12);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            HIDWORD(this[78].Ptr) = 0;
            goto LABEL_24;
          }
          v6 = 1489LL;
        }
        else
        {
          v6 = 1488LL;
        }
      }
      else
      {
        v6 = 1487LL;
      }
    }
    else
    {
      v6 = 1485LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    HIDWORD(this[78].Ptr) = 0;
LABEL_24:
    v3 = v5;
    goto LABEL_25;
  }
  NearbyShareUXTraceLogging::TraceLoggingError("CSharePickerExperienceManager::OnViewShown::m_frameWrapper is captured as null");
LABEL_27:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
  return 0LL;
}
