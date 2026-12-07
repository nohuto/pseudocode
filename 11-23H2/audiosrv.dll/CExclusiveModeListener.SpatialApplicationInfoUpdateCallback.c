/*
 * XREFs of ?SpatialApplicationInfoUpdateCallback@CExclusiveModeListener@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnExclusiveModeChange@CExclusiveModeListener@@AEAAXPEBUApplicationSpatialInformationWnf@@@Z
 */

__int64 __fastcall CExclusiveModeListener::SpatialApplicationInfoUpdateCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _RTL_CRITICAL_SECTION *CallbackContext,
        const struct ApplicationSpatialInformationWnf *Buffer,
        ULONG Length)
{
  if ( Length >= 0x90 && Length >= (unsigned __int64)(unsigned int)(*(_DWORD *)Buffer * *((_DWORD *)Buffer + 18)) + 144 )
  {
    CExclusiveModeListener::OnExclusiveModeChange(CallbackContext, Buffer);
  }
  return 0LL;
}
