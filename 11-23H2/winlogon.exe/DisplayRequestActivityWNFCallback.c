/*
 * XREFs of ?DisplayRequestActivityWNFCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sl
 */

__int64 __fastcall DisplayRequestActivityWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _DWORD *CallbackContext,
        _BYTE *Buffer,
        ULONG Length)
{
  bool v7; // bl
  const char *v8; // r9

  v7 = Length && *Buffer;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v8 = "Active";
    if ( !v7 )
    {
      v8 = "Inactive";
    }
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0xDDu,
      (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
      v8,
      ChangeStamp);
  }
  CallbackContext[146] = v7;
  return 0LL;
}
