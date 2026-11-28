/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180213FF4
 * Callers:
 *     ??0CMiracastBannerResizeEventArgs@@QEAA@_N0@Z @ 0x1802142D8 (--0CMiracastBannerResizeEventArgs@@QEAA@_N0@Z.c)
 *     ??0CTrayClockFlyoutExperienceManager@@QEAA@XZ @ 0x180233B9C (--0CTrayClockFlyoutExperienceManager@@QEAA@XZ.c)
 *     ??0CFileOpenPickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180301A98 (--0CFileOpenPickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileRemovedEventArgs@@QEAA@XZ @ 0x180301DA0 (--0CFileRemovedEventArgs@@QEAA@XZ.c)
 *     ??0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180301ED4 (--0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x180317328 (--0-$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4T.c)
 *     ??0?$CDeferral@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x1803173D8 (--0-$CDeferral@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel.c)
 *     ??0CCurrentLocationRequestedEventArgs@@QEAA@PEAUICurrentLocationRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x180317A88 (--0CCurrentLocationRequestedEventArgs@@QEAA@PEAUICurrentLocationRequest@Provider@Pickers@Storage.c)
 *     ??0CPickerClosingEventArgs@@QEAA@PEAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@H@Z @ 0x180317B0C (--0CPickerClosingEventArgs@@QEAA@PEAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@H.c)
 *     ??0?$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18031D434 (--0-$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustL.c)
 *     ??0CTargetFileRequestedEventArgs@@QEAA@PEAUITargetFileRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x18031DC38 (--0CTargetFileRequestedEventArgs@@QEAA@PEAUITargetFileRequest@Provider@Pickers@Storage@Windows@@.c)
 *     ??0?$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x180320F58 (--0-$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PE.c)
 *     ??0CFileUpdateRequestedEventArgs@@QEAA@PEAUIFileUpdateRequest@Provider@Storage@Windows@@@Z @ 0x1803213A4 (--0CFileUpdateRequestedEventArgs@@QEAA@PEAUIFileUpdateRequest@Provider@Storage@Windows@@@Z.c)
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x180331BE0 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ArrangedWindowResizeStartedEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@HII@Z @ 0x1803E44C4 (--0ArrangedWindowResizeStartedEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@HII@Z.c)
 *     ??0WindowMigrationEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@I1II1II@Z @ 0x1803E4714 (--0WindowMigrationEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@I1II1II@Z.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800412F4 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>(
        __int64 a1)
{
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>(a1 + 8);
  result = a1;
  *(_QWORD *)(a1 + 24) = 1LL;
  return result;
}
