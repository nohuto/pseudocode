/*
 * XREFs of ??$InvokeAll@PEAVCDevicePickerExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCDevicePickerExperienceManager@@$$T@Z @ 0x180211210
 * Callers:
 *     ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x180211E30 (-HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E3D30 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_ff60d577798ccf5571e56d997b218787_@@U?$ITypedEventHandler@PEAVDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_ff60d577798ccf5571e56d997b218787_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1802112B4 (--$InvokeDelegates@V_lambda_ff60d577798ccf5571e56d997b218787_@@U-$ITypedEventHandler@PEAVDeviceP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::DevicePickerExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CDevicePickerExperienceManager *,std::nullptr_t>(
        __int64 a1,
        __int64 a2)
{
  unsigned int v3; // edi
  RTL_SRWLOCK *v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v8; // [rsp+60h] [rbp+20h] BYREF
  __int64 v9; // [rsp+68h] [rbp+28h] BYREF
  volatile signed __int32 *v10; // [rsp+70h] [rbp+30h] BYREF

  v9 = a2;
  v3 = 0;
  v6 = 0LL;
  v7[0] = &v9;
  v7[1] = &v6;
  v10 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 8);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
  v8 = v4;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v10, (volatile signed __int32 **)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  if ( v10 )
    v3 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_ff60d577798ccf5571e56d997b218787_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::DevicePickerExperienceManager *,IInspectable *>>(
           v7,
           v10,
           a1);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v10);
  return v3;
}
