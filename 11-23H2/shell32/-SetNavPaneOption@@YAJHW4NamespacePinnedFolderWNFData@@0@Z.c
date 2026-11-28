/*
 * XREFs of ?SetNavPaneOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z @ 0x1802C29C4
 * Callers:
 *     SetNavPaneShowNetwork @ 0x1802C2E30 (SetNavPaneShowNetwork.c)
 *     SetNavPaneShowThisPC @ 0x1802C2E50 (SetNavPaneShowThisPC.c)
 *     ?SetCheckState@NavPanePinnedFolderOptionBase@@UEAAJH@Z @ 0x180428F50 (-SetCheckState@NavPanePinnedFolderOptionBase@@UEAAJH@Z.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180525520 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802C24A4 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x180646DEC (BroadcastNavPaneSettingChangeAsync.c)
 */

__int64 __fastcall SetNavPaneOption(__int64 a1, int a2, int a3)
{
  int v5; // esi
  int v6; // eax
  char v8[4]; // [rsp+30h] [rbp-28h] BYREF
  int Buffer; // [rsp+34h] [rbp-24h] BYREF
  int v10; // [rsp+38h] [rbp-20h] BYREF

  v10 = 0;
  v8[0] = 0;
  v5 = a1;
  if ( (int)wil::wnf_query_nothrow<unsigned long>(a1, v8, &v10) >= 0 && v8[0] )
    v6 = v10 & ~(a2 | a3);
  else
    v6 = 0;
  if ( !v5 )
    a2 = a3;
  v10 = v6 | a2;
  Buffer = v6 | a2;
  RtlPublishWnfStateData(WNF_SHEL_FILE_EXPLORER_PINNED_FOLDERS, 0LL, &Buffer, 4u, 0LL);
  BroadcastNavPaneSettingChangeAsync(1LL);
  return 0LL;
}
