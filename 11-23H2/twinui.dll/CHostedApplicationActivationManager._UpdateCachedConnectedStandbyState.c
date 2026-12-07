/*
 * XREFs of ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z
 * Callers:
 *     ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AEAAX_N@Z
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 39;
  AcquireSRWLockExclusive(this + 39);
  LOBYTE(this[40].Ptr) = a2;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
