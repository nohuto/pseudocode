/*
 * XREFs of ?_SubscribeToCameraStateChanges@PrivacyFlyoutHelper@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

__int64 __fastcall PrivacyFlyoutHelper::_SubscribeToCameraStateChanges(PWNF_USER_SUBSCRIPTION *this)
{
  NTSTATUS v2; // eax
  ULONG SerializationGroup; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_KSV_STREAMSTATE,
         PrivacyFlyoutHelper::CameraStreamStateChangeCallback,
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
           PrivacyFlyoutHelper::CameraStreamStateChangeCallback,
           this,
           0LL,
           SerializationGroup,
           0);
    if ( v2 >= 0 )
    {
      return 0LL;
    }
    v5 = 534LL;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v5,
           (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
           (const char *)(unsigned int)v2);
}
