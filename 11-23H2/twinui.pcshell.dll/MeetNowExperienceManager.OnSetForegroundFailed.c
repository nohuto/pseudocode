/*
 * XREFs of ?OnSetForegroundFailed@MeetNowExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShowFlyoutActivity@MeetNowTelemetry@@QEAA@XZ
 *     ?CancelledDueToForeground@ShowFlyoutActivity@MeetNowTelemetry@@QEAAXXZ
 *     ?CancelShowFlyoutActivityTimeout@MeetNowExperienceManager@@AEAAXXZ
 *     ?HideFlyout@MeetNowExperienceManager@@UEAAJXZ
 *     ?Stop@?$ActivityBase@VMeetNowTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@ShowFlyoutActivity@MeetNowTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

__int64 __fastcall MeetNowExperienceManager::OnSetForegroundFailed(
        MeetNowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // edx
  volatile signed __int32 *v5[40]; // [rsp+20h] [rbp-158h] BYREF

  MeetNowExperienceManager::CancelShowFlyoutActivityTimeout((MeetNowExperienceManager *)((char *)this - 56));
  if ( **((_DWORD **)this + 55) == 1 )
  {
    MeetNowTelemetry::ShowFlyoutActivity::TransferToCurrentThread(
      (__int64)this + 392,
      (struct wil::details::IFailureCallback *)v5);
    MeetNowTelemetry::ShowFlyoutActivity::CancelledDueToForeground((MeetNowTelemetry::ShowFlyoutActivity *)v5);
    MeetNowExperienceManager::HideFlyout((MeetNowExperienceManager *)((char *)this - 56));
    wil::ActivityBase<MeetNowTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v5,
      v3);
    MeetNowTelemetry::ShowFlyoutActivity::~ShowFlyoutActivity(v5);
  }
  return 0LL;
}
