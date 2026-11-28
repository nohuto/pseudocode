/*
 * XREFs of ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x18022DA40
 * Callers:
 *     ?OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ @ 0x18022DF10 (-OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000F9C8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041EB8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C6E8 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1801A41AC (WPP_SF_d.c)
 *     ??$InvokeDelegates@V_lambda_ff60d577798ccf5571e56d997b218787_@@U?$ITypedEventHandler@PEAVDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_ff60d577798ccf5571e56d997b218787_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18022CED0 (--$InvokeDelegates@V_lambda_ff60d577798ccf5571e56d997b218787_@@U-$ITypedEventHandler@PEAVDeviceP.c)
 *     ?Close@CDevicePickerExperienceManager@@UEAAJXZ @ 0x18022D840 (-Close@CDevicePickerExperienceManager@@UEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180250FC8 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1802523D4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicePickerExperienceManager::HideFlyout(CDevicePickerExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx
  _DWORD *v3; // rcx
  ExperienceManagerUtils *v4; // rcx
  HWND v5; // rax
  signed int LastError; // eax
  bool v7; // sf
  unsigned int v8; // ebx
  volatile signed __int32 *v10; // [rsp+30h] [rbp-50h] BYREF
  CDevicePickerExperienceManager *v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v13[4]; // [rsp+50h] [rbp-30h] BYREF

  v3 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1804AF7F6,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v4 = (ExperienceManagerUtils *)*((_QWORD *)this + 23);
  if ( v4 )
  {
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(v4, v2);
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
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xFu,
            (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
            LastError);
        }
      }
    }
  }
  v12 = 0LL;
  v11 = this;
  v10 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 17);
  v13[0] = (RTL_SRWLOCK *)((char *)this + 136);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v10, (__int64 *)this + 16);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v13);
  if ( v10 )
  {
    v13[0] = (RTL_SRWLOCK *)&v11;
    v13[1] = (RTL_SRWLOCK *)&v12;
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_ff60d577798ccf5571e56d997b218787_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::DevicePickerExperienceManager *,IInspectable *>>(
      v13,
      (__int64)v10,
      (RTL_SRWLOCK *)this + 16);
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v10);
  v8 = CSingleViewShellExperience::DestroyView((CDevicePickerExperienceManager *)((char *)this + 160));
  CDevicePickerExperienceManager::Close((CDevicePickerExperienceManager *)((char *)this + 24));
  return v8;
}
