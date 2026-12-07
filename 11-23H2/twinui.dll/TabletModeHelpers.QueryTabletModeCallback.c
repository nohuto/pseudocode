/*
 * XREFs of TabletModeHelpers::QueryTabletModeCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModeHelpers::QueryTabletModeCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _DWORD *CallbackContext,
        _DWORD *Buffer,
        ULONG Length)
{
  int v6; // eax

  v6 = 0;
  if ( Buffer && Length == 4 )
  {
    LOBYTE(v6) = *Buffer != 0;
    *CallbackContext = v6;
  }
  return 0LL;
}
