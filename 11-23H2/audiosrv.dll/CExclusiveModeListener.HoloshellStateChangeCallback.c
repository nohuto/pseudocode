/*
 * XREFs of ?HoloshellStateChangeCallback@CExclusiveModeListener@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnHoloshellStateChange@CExclusiveModeListener@@AEAAXW4ShellState@Holographic@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CExclusiveModeListener::HoloshellStateChangeCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        unsigned int *Buffer,
        ULONG Length)
{
  unsigned int v6; // edx

  v6 = 3;
  if ( Length == 4 )
  {
    v6 = *Buffer;
  }
  CExclusiveModeListener::OnHoloshellStateChange(CallbackContext, v6);
  return 0LL;
}
