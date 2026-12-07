/*
 * XREFs of ?OnIdleStateChanged@MeetNowExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShowFlyoutActivity@MeetNowTelemetry@@QEAA@XZ
 *     ?CancelledDueToLock@ShowFlyoutActivity@MeetNowTelemetry@@QEAAXXZ
 *     ?CancelShowFlyoutActivityTimeout@MeetNowExperienceManager@@AEAAXXZ
 *     ?HideFlyout@MeetNowExperienceManager@@UEAAJXZ
 *     ?Stop@?$ActivityBase@VMeetNowTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@ShowFlyoutActivity@MeetNowTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

__int64 __fastcall MeetNowExperienceManager::OnIdleStateChanged(
        MeetNowExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        char a3)
{
  int v4; // edx
  volatile signed __int32 *v6[40]; // [rsp+20h] [rbp-158h] BYREF

  if ( a3 )
  {
    MeetNowExperienceManager::CancelShowFlyoutActivityTimeout((MeetNowExperienceManager *)((char *)this - 56));
    if ( **((_DWORD **)this + 55) == 1 )
    {
      MeetNowTelemetry::ShowFlyoutActivity::TransferToCurrentThread(
        (__int64)this + 392,
        (struct wil::details::IFailureCallback *)v6);
      MeetNowTelemetry::ShowFlyoutActivity::CancelledDueToLock((MeetNowTelemetry::ShowFlyoutActivity *)v6);
      MeetNowExperienceManager::HideFlyout((MeetNowExperienceManager *)((char *)this - 56));
      wil::ActivityBase<MeetNowTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v6,
        v4);
      MeetNowTelemetry::ShowFlyoutActivity::~ShowFlyoutActivity(v6);
    }
  }
  return 0LL;
}
