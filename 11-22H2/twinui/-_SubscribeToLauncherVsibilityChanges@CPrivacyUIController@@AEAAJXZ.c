/*
 * XREFs of ?_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AEAAJXZ @ 0x1803F2310
 * Callers:
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z @ 0x1803F1398 (-RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier.c)
 * Callees:
 *     WPP_SF_d @ 0x1801A471C (WPP_SF_d.c)
 */

__int64 __fastcall CPrivacyUIController::_SubscribeToLauncherVsibilityChanges(PVOID *CallbackContext)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  signed int v4; // ebx
  ULONG SerializationGroup; // eax
  NTSTATUS v6; // eax
  signed int v7; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_IMSN_LAUNCHERVISIBILITY,
         (PWNF_USER_CALLBACK)CPrivacyUIController::s_LauncherVisibilityChangeCallback,
         CallbackContext,
         0LL);
  v3 = RtlNtStatusToDosError(v2);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 < 0 )
    goto LABEL_9;
  SerializationGroup = RtlAllocateWnfSerializationGroup();
  v6 = RtlSubscribeWnfStateChangeNotification(
         CallbackContext + 10,
         WNF_IMSN_LAUNCHERVISIBILITY,
         ChangeStamp,
         (PWNF_USER_CALLBACK)CPrivacyUIController::s_LauncherVisibilityChangeCallback,
         CallbackContext,
         0LL,
         SerializationGroup,
         0);
  v7 = RtlNtStatusToDosError(v6);
  v4 = v7;
  if ( v7 > 0 )
    v4 = (unsigned __int16)v7 | 0x80070000;
  if ( v4 < 0 )
  {
LABEL_9:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        v4);
    }
  }
  return (unsigned int)v4;
}
