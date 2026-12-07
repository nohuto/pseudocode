/*
 * XREFs of ?IsAnySnapFlyoutInstanceVisible@SnapFlyoutHost@@QEAA_NXZ
 * Callers:
 *     ?DisplaySettingsChange@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?MonitorAdded@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?OnShowWindowPolicy@CShellSnapComponent@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 *     ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

bool __fastcall SnapFlyoutHost::IsAnySnapFlyoutInstanceVisible(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  _QWORD *i; // rdx
  std::_Ref_count_base *v4; // rcx
  __int64 v5; // rdx
  bool v6; // bl
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = this + 22;
  AcquireSRWLockShared(this + 22);
  for ( i = this[3].Ptr; ; i += 2 )
  {
    if ( i == this[4].Ptr )
    {
      v4 = 0LL;
      v5 = 0LL;
      goto LABEL_4;
    }
    if ( *(_BYTE *)(*(_QWORD *)(*i + 8LL) + 339LL) )
    {
      break;
    }
  }
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    v8,
    i);
  v5 = v8[0];
  v4 = (std::_Ref_count_base *)v8[1];
LABEL_4:
  v6 = v5 != 0;
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  if ( v1 )
  {
    ReleaseSRWLockShared(v1);
  }
  return v6;
}
