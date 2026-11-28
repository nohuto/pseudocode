/*
 * XREFs of ?_SubscribeToLauncherVsibilityChanges@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1800908D0
 * Callers:
 *     ?RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z @ 0x18001F17C (-RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180179020 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

int __fastcall PrivacyFlyoutHelper::_SubscribeToLauncherVsibilityChanges(PVOID *this)
{
  NTSTATUS v2; // eax
  ULONG SerializationGroup; // eax
  __int64 v5; // rdx
  int CallbackContext; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_IMSN_LAUNCHERVISIBILITY,
         (PWNF_USER_CALLBACK)PrivacyFlyoutHelper::s_LauncherVisibilityChangeCallback,
         this,
         0LL);
  if ( v2 < 0 )
  {
    v5 = 546LL;
  }
  else
  {
    SerializationGroup = RtlAllocateWnfSerializationGroup();
    v2 = RtlSubscribeWnfStateChangeNotification(
           this + 9,
           WNF_IMSN_LAUNCHERVISIBILITY,
           ChangeStamp,
           (PWNF_USER_CALLBACK)PrivacyFlyoutHelper::s_LauncherVisibilityChangeCallback,
           this,
           0LL,
           SerializationGroup,
           0);
    if ( v2 >= 0 )
      return 0;
    v5 = 554LL;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v5,
           (unsigned int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
           (const char *)(unsigned int)v2,
           CallbackContext);
}
