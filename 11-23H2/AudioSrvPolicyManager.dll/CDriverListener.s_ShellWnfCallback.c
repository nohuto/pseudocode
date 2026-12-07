/*
 * XREFs of ?s_ShellWnfCallback@CDriverListener@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleShellWarningAccepted@CDriverListener@@AEAAXPEBXK@Z
 */

__int64 __fastcall CDriverListener::s_ShellWnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        CDriverListener *CallbackContext,
        _DWORD *Buffer,
        ULONG Length)
{
  if ( !RtlEqualWnfChangeStamps(ChangeStamp, 0)
    && !RtlEqualWnfChangeStamps(ChangeStamp, CDriverListener::s_ShellWnfChangeStamp) )
  {
    CDriverListener::s_ShellWnfChangeStamp = ChangeStamp;
    CDriverListener::HandleShellWarningAccepted(CallbackContext, Buffer, Length);
  }
  return 0LL;
}
