/*
 * XREFs of ?s_DriverWnfCallback@CDriverListener@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleDriverNotification@CDriverListener@@AEAAXPEBXK@Z
 */

__int64 __fastcall CDriverListener::s_DriverWnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        CDriverListener *CallbackContext,
        _OWORD *Buffer,
        ULONG Length)
{
  if ( !RtlEqualWnfChangeStamps(ChangeStamp, 0)
    && !RtlEqualWnfChangeStamps(ChangeStamp, CDriverListener::s_DriverWnfChangeStamp) )
  {
    CDriverListener::s_DriverWnfChangeStamp = ChangeStamp;
    CDriverListener::HandleDriverNotification(CallbackContext, Buffer, Length);
  }
  return 0LL;
}
