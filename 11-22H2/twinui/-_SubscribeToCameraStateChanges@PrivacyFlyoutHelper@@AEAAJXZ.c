/*
 * XREFs of ?_SubscribeToCameraStateChanges@PrivacyFlyoutHelper@@AEAAJXZ @ 0x180090AB4
 * Callers:
 *     ?RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z @ 0x18001F18C (-RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180179590 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

int __fastcall PrivacyFlyoutHelper::_SubscribeToCameraStateChanges(PVOID *this)
{
  NTSTATUS v2; // eax
  ULONG SerializationGroup; // eax
  __int64 v5; // rdx
  int CallbackContext; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_KSV_STREAMSTATE,
         (PWNF_USER_CALLBACK)PrivacyFlyoutHelper::CameraStreamStateChangeCallback,
         this,
         0LL);
  if ( v2 < 0 )
  {
    v5 = 525LL;
  }
  else
  {
    SerializationGroup = RtlAllocateWnfSerializationGroup();
    v2 = RtlSubscribeWnfStateChangeNotification(
           this + 8,
           WNF_KSV_STREAMSTATE,
           ChangeStamp,
           (PWNF_USER_CALLBACK)PrivacyFlyoutHelper::CameraStreamStateChangeCallback,
           this,
           0LL,
           SerializationGroup,
           0);
    if ( v2 >= 0 )
      return 0;
    v5 = 534LL;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v5,
           (unsigned int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
           (const char *)(unsigned int)v2,
           CallbackContext);
}
