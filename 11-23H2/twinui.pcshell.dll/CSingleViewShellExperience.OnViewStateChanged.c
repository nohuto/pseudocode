/*
 * XREFs of ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceDispatcher____Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs___::_)(Windows::Internal::Shell::Experience::IShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____lambda_acf5f06f90f65198d6029ed629ca6feb___1_Windows::Internal::Shell::Experience::IShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs___::Invoke
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ?OnViewVisibilityRevokedChangedBase@CSingleViewShellExperience@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::OnViewStateChanged(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, struct IUnknown **); // rbx
  int v7; // eax
  struct IUnknown *v8; // rdx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+38h] [rbp+10h] BYREF
  struct IUnknown *v13; // [rsp+40h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, int *))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      358LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v13 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, struct IUnknown **))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v13);
  v7 = v6(a2, &v13);
  v5 = v7;
  if ( v7 < 0 )
  {
    v10 = 361LL;
    goto LABEL_25;
  }
  if ( !v12 )
  {
    v7 = CSingleViewShellExperience::OnViewCreatedBase((__int64)this, (int *)&v13);
    v5 = v7;
    if ( v7 >= 0 )
    {
      goto LABEL_9;
    }
    v10 = 366LL;
    goto LABEL_25;
  }
  v8 = (struct IUnknown *)*((_QWORD *)this + 3);
  if ( !v8 || !(unsigned int)SHIsSameObject(v13, v8) )
  {
    goto LABEL_9;
  }
  if ( v12 == 1 )
  {
    v7 = CSingleViewShellExperience::OnViewPropertiesChangedBase(this, a2);
    v5 = v7;
    if ( v7 >= 0 )
    {
      goto LABEL_9;
    }
    v10 = 380LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_10;
  }
  if ( v12 != 2 )
  {
    if ( v12 == 3 )
    {
      v7 = CSingleViewShellExperience::OnViewDestroyedBase((HSTRING *)this);
      v5 = v7;
      if ( v7 >= 0 )
      {
        goto LABEL_9;
      }
      v10 = 388LL;
    }
    else
    {
      if ( v12 != 4 )
      {
        goto LABEL_9;
      }
      v7 = CSingleViewShellExperience::OnViewVisibilityRevokedChangedBase((HSTRING *)this);
      v5 = v7;
      if ( v7 >= 0 )
      {
        goto LABEL_9;
      }
      v10 = 392LL;
    }
    goto LABEL_25;
  }
  v7 = CSingleViewShellExperience::OnEventQueued((HSTRING *)this, a2);
  v5 = v7;
  if ( v7 < 0 )
  {
    v10 = 384LL;
    goto LABEL_25;
  }
LABEL_9:
  v5 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v13);
  return v5;
}
