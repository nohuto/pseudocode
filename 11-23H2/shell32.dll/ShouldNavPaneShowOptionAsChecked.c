/*
 * XREFs of ?ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 * Callers:
 *     ShouldNavPaneShowNetwork
 *     ShouldNavPaneShowThisPC
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ?_ValidateNavPaneSettings@@YAXXZ
 *     ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z
 *     __security_check_cookie
 */

bool __fastcall ShouldNavPaneShowOptionAsChecked(_DWORD *a1, int a2, int a3, int a4)
{
  __int64 v8; // rcx
  const unsigned __int16 *v9; // rcx
  int v10; // edi
  int Policy_UserDevice; // eax
  struct PMPolicyRetrievedInfo *v12; // rcx
  int v13; // eax
  char v15[8]; // [rsp+20h] [rbp-28h] BYREF
  struct PMPolicyRetrievedInfo *v16; // [rsp+28h] [rbp-20h] BYREF

  _ValidateNavPaneSettings();
  if ( !*a1 )
  {
    v15[0] = 0;
    LODWORD(v16) = 0;
    if ( (int)wil::wnf_query_nothrow<unsigned long>(v8, v15, &v16) >= 0 && v15[0] )
    {
      if ( (a3 & (unsigned int)v16) != 0 )
      {
        *a1 = 1;
        return *a1 == 1;
      }
      if ( (a4 & (unsigned int)v16) != 0 )
      {
        *a1 = 2;
      }
    }
    if ( !*a1 )
    {
      v16 = 0LL;
      v10 = 0;
      Policy_UserDevice = GetPolicy_UserDevice(v9, L"SetAllowedFolderLocations", &v16);
      v12 = v16;
      if ( Policy_UserDevice >= 0 )
      {
        v13 = *((_DWORD *)v16 + 4);
        if ( v13 )
        {
          LOBYTE(v10) = (a2 & v13) != a2;
        }
      }
      *a1 = v10 + 1;
      if ( v12 )
      {
        PolicyManager_FreeGetPolicyData();
      }
    }
  }
  return *a1 == 1;
}
