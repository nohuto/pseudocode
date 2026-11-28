/*
 * XREFs of ??$InvokeAll@PEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180213974
 * Callers:
 *     ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x1802150D0 (-ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTO.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1802152E0 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180215980 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x180216454 (-_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E3D30 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_61e61f26e22ec3ef173b6d8e37a3006d_@@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_61e61f26e22ec3ef173b6d8e37a3006d_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180213A0C (--$InvokeDelegates@V_lambda_61e61f26e22ec3ef173b6d8e37a3006d_@@U-$ITypedEventHandler@PEAVMiracas.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // edi
  RTL_SRWLOCK *v5; // rbx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v8; // [rsp+60h] [rbp+28h] BYREF
  __int64 v9; // [rsp+68h] [rbp+30h] BYREF
  __int64 v10; // [rsp+70h] [rbp+38h] BYREF
  RTL_SRWLOCK *v11; // [rsp+78h] [rbp+40h] BYREF

  v10 = a3;
  v9 = a2;
  v7[0] = &v9;
  v7[1] = &v10;
  v4 = 0;
  v8 = 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 8);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
  v11 = v5;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v8, (volatile signed __int32 **)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  if ( v8 )
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_61e61f26e22ec3ef173b6d8e37a3006d_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>>(
           v7,
           v8,
           a1);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v8);
  return v4;
}
