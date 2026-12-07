/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??0?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z
 *     ??0?$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z
 *     ??0?$CDeferral@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Z
 *     ??0?$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ
 *     ??0ArrangedWindowResizeStartedEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@HII@Z
 *     ??0CCurrentLocationRequestedEventArgs@@QEAA@PEAUICurrentLocationRequest@Provider@Pickers@Storage@Windows@@@Z
 *     ??0CFileOpenPickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z
 *     ??0CFileRemovedEventArgs@@QEAA@XZ
 *     ??0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z
 *     ??0CFileUpdateRequestedEventArgs@@QEAA@PEAUIFileUpdateRequest@Provider@Storage@Windows@@@Z
 *     ??0CPickerClosingEventArgs@@QEAA@PEAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@H@Z
 *     ??0CTargetFileRequestedEventArgs@@QEAA@PEAUITargetFileRequest@Provider@Pickers@Storage@Windows@@@Z
 *     ??0CTrayClockFlyoutExperienceManager@@QEAA@XZ
 *     ??0ShellHotkeyRegistrationImpl@@QEAA@XZ
 *     ??0WindowMigrationEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@I1II1II@Z
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>(
        __int64 a1)
{
  __int64 result; // rax

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)(a1 + 8));
  result = a1;
  *(_QWORD *)(a1 + 24) = 1LL;
  return result;
}
