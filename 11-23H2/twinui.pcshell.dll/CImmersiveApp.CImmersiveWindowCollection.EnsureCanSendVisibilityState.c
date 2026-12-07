/*
 * XREFs of ?EnsureCanSendVisibilityState@CImmersiveWindowCollection@CImmersiveApp@@QEAA_NW4ViewVisibilityState@@@Z
 * Callers:
 *     ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 * Callees:
 *     ?_AddGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 *     ?IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?IsPresentationInProgress@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?QueueAyncVisibilityReconciliation@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0331_0001@@W4GHOST_STATUS@@@Z
 */

char __fastcall CImmersiveApp::CImmersiveWindowCollection::EnsureCanSendVisibilityState(
        CImmersiveApp::CImmersiveWindowCollection *a1,
        int a2)
{
  char v3; // bl

  v3 = 1;
  if ( a2 != 2 )
  {
    if ( CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost(a1) )
    {
      CImmersiveApp::CImmersiveWindowCollection::_AddGhostStatus((__int64)a1, 16);
    }
    else
    {
      CImmersiveApp::CImmersiveWindowCollection::ShowSystemVisual((__int64)a1, 0LL, 16LL);
    }
    if ( CImmersiveApp::CImmersiveWindowCollection::IsPresentationInProgress(a1) )
    {
      v3 = 0;
      CImmersiveApp::CImmersiveWindowCollection::QueueAyncVisibilityReconciliation(a1);
    }
  }
  return v3;
}
