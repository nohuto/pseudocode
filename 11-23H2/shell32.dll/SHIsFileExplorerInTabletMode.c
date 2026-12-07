/*
 * XREFs of ?SHIsFileExplorerInTabletMode@@YA_NXZ
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ??$wnf_query_nothrow@_N@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N1PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     SHRegGetUSDWORDW
 */

bool __fastcall SHIsFileExplorerInTabletMode(TabletModeHelpers *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r9
  bool result; // al
  char v4; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+38h] [rbp+10h] BYREF

  result = TabletModeHelpers::IsTabletMode(a1)
        || (v5 = 0, v4 = 0, wil::wnf_query_nothrow<bool>(v1, &v4, &v5, v2), v4) && v5
        || (unsigned int)SHRegGetUSDWORDW(
                           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                           L"UseCompactMode",
                           0) == 0;
  return result;
}
