/*
 * XREFs of ?_PrintPopulateUI@DevicesUI@@AEAAJXZ
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall DevicesUI::_PrintPopulateUI(DevicesUI *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
  }
  return 0LL;
}
