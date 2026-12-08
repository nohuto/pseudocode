/*
 * XREFs of ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ
 * Callers:
 *     ?OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$InvokeDelegates@V_lambda_ff60d577798ccf5571e56d997b218787_@@U?$ITypedEventHandler@PEAVDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_ff60d577798ccf5571e56d997b218787_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?Close@CDevicePickerExperienceManager@@UEAAJXZ
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicePickerExperienceManager::HideFlyout(CDevicePickerExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx
  _DWORD *v3; // rcx
  int (__fastcall ***v4)(ExperienceManagerUtils *, GUID *, __int64 *); // rcx
  HWND v5; // rax
  signed int LastError; // eax
  bool v7; // sf
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdx
  unsigned int v9; // ebx
  volatile signed __int32 *v11; // [rsp+30h] [rbp-50h] BYREF
  CDevicePickerExperienceManager *v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp-30h] BYREF

  v3 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v3, (unsigned __int8 *)dword_1804AF7F6, 0LL, 0LL, 2u, &v14);
  }
  v4 = (int (__fastcall ***)(ExperienceManagerUtils *, GUID *, __int64 *))*((_QWORD *)this + 23);
  if ( v4 )
  {
    v5 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v4, v2);
    if ( v5 )
    {
      if ( !SetParent(v5, 0LL) )
      {
        LastError = GetLastError();
        v7 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v7 = LastError < 0;
        }
        if ( v7
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
            LastError);
        }
      }
    }
  }
  v13 = 0LL;
  v12 = this;
  v11 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 17);
  v14.Ptr = (ULONGLONG)this + 136;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v11,
    (volatile signed __int32 **)this + 16);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v14);
  if ( v11 )
  {
    v14.Ptr = (ULONGLONG)&v12;
    *(_QWORD *)&v14.Size = &v13;
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_ff60d577798ccf5571e56d997b218787_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::DevicePickerExperienceManager *,IInspectable *>>(
      &v14,
      (__int64)v11,
      (RTL_SRWLOCK *)this + 16);
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v11);
  v9 = CSingleViewShellExperience::DestroyView((CDevicePickerExperienceManager *)((char *)this + 160), v8);
  CDevicePickerExperienceManager::Close((CDevicePickerExperienceManager *)((char *)this + 24));
  return v9;
}
