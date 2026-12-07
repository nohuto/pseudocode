/*
 * XREFs of ?s_HoloShellWNFCallback@CVisibilityOverride@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessOverride@CVisibilityOverride@@AEAAXXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVisibilityOverride::s_HoloShellWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        RTL_SRWLOCK *CallbackContext,
        int *Buffer,
        ULONG Length)
{
  char v7; // bl
  int v8; // esi

  v7 = 0;
  if ( !Buffer || Length != 4 )
  {
    return 2147549183LL;
  }
  v8 = *Buffer;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&Buffer, CallbackContext + 9);
  if ( !v8 || v8 == 5 )
  {
    v7 = 1;
  }
  LOBYTE(CallbackContext[11].Ptr) = v7;
  CVisibilityOverride::_ProcessOverride((CVisibilityOverride *)CallbackContext);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&Buffer);
  return 0LL;
}
