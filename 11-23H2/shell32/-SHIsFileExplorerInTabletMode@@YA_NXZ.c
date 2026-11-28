/*
 * XREFs of ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x18002D4B0
 * Callers:
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x18002D718 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18002D82C (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ??$wnf_query_nothrow@_N@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N1PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18002D510 (--$wnf_query_nothrow@_N@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N1PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18002D5FC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     SHRegGetUSDWORDW @ 0x1800C3B3C (SHRegGetUSDWORDW.c)
 */

bool __fastcall SHIsFileExplorerInTabletMode(TabletModeHelpers *a1)
{
  __int64 v1; // rcx
  bool result; // al
  char v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+38h] [rbp+10h] BYREF

  result = TabletModeHelpers::IsTabletMode(a1)
        || (v4 = 0, v3 = 0, wil::wnf_query_nothrow<bool>(v1, &v3, &v4), v3) && v4
        || (unsigned int)SHRegGetUSDWORDW(
                           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                           L"UseCompactMode") == 0;
  return result;
}
