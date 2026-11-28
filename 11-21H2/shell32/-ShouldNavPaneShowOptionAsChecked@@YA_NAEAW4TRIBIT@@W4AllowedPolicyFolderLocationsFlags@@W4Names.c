/*
 * XREFs of ?ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x180117F64
 * Callers:
 *     ShouldNavPaneShowNetwork @ 0x18027D1C0 (ShouldNavPaneShowNetwork.c)
 *     ShouldNavPaneShowThisPC @ 0x18027D1F0 (ShouldNavPaneShowThisPC.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x180008958 (-_ValidateNavPaneSettings@@YAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180117D0C (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 */

bool __fastcall ShouldNavPaneShowOptionAsChecked(int *a1, int a2, int a3, int a4)
{
  __int64 v8; // rcx
  int v9; // eax
  int v10; // edi
  char v12[4]; // [rsp+20h] [rbp-18h] BYREF
  int v13; // [rsp+24h] [rbp-14h] BYREF

  _ValidateNavPaneSettings();
  if ( !*a1 )
  {
    v13 = 0;
    v12[0] = 0;
    if ( (int)wil::wnf_query_nothrow<unsigned long>(v8, v12, &v13) >= 0 )
    {
      if ( v12[0] )
      {
        if ( (a3 & v13) != 0 )
        {
          *a1 = 1;
        }
        else if ( (a4 & v13) != 0 )
        {
          *a1 = 2;
        }
      }
    }
  }
  v9 = *a1;
  if ( !*a1 )
  {
    v13 = 0;
    v10 = 0;
    if ( (int)PolicyManager_GetPolicyInt(L"FileExplorer", L"SetAllowedFolderLocations", &v13) >= 0 && v13 )
      LOBYTE(v10) = (a2 & v13) != a2;
    v9 = v10 + 1;
    *a1 = v10 + 1;
  }
  return v9 == 1;
}
