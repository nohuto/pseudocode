/*
 * XREFs of ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180117D0C
 * Callers:
 *     ?SetNavPaneOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z @ 0x180117EA8 (-SetNavPaneOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z.c)
 *     ?ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x180117F64 (-ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4Names.c)
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEA_N2@Z @ 0x180118894 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEA_.c)
 *     ?GetCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z @ 0x18011CB80 (-GetCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180165934 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801EE590 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<unsigned long>(__int64 a1, char *a2, void *a3)
{
  char v4; // bl
  unsigned int v5; // edi
  const char *v6; // r9
  char *v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v8) = 4;
  v4 = 0;
  *a2 = 0;
  v5 = NtQueryWnfStateData(
         &WNF_SHEL_FILE_EXPLORER_PINNED_FOLDERS,
         0LL,
         0LL,
         (PWNF_CHANGE_STAMP)&v8 + 1,
         a3,
         (PULONG)&v8) | 0x10000000;
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -805306333 )
  {
    if ( HIDWORD(v8) && (_DWORD)v8 != 4 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2BC,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        v6);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x2BD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFFLL,
      0,
      (bool)"Inconsistent state data size in wnf_query",
      v8);
    if ( HIDWORD(v8) )
    {
      if ( (_DWORD)v8 == 4 )
        v4 = 1;
    }
    *a2 = v4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BB,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v5);
    return v5;
  }
}
