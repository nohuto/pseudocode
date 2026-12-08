/*
 * XREFs of ?_PrintPopulateUI@DevicesUI@@AEAAJXZ
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall DevicesUI::_PrintPopulateUI(DevicesUI *this)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0xAu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
  }
  return 0LL;
}
