/*
 * XREFs of ??$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE_NETWORK_STATES@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1804125E0
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18007C6F0 (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnava.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$ZeroStateDataIfSizeInconsistent@W4SKYDRIVE_NETWORK_STATES@@@details@wil@@YAXPEAW4SKYDRIVE_NETWORK_STATES@@KK@Z @ 0x18011D738 (--$ZeroStateDataIfSizeInconsistent@W4SKYDRIVE_NETWORK_STATES@@@details@wil@@YAXPEAW4SKYDRIVE_NET.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<enum SKYDRIVE_NETWORK_STATES>(__int64 a1, char *a2, _DWORD *a3)
{
  char v5; // di
  unsigned int v6; // ebx
  int v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+34h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = 4;
  v5 = 0;
  *a2 = 0;
  v6 = NtQueryWnfStateData(&WNF_SHEL_CACHED_CLOUD_NETWORK_STATE, 0LL, 0LL, (PWNF_CHANGE_STAMP)&v9, a3, (PULONG)&v8) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    wil::details::ZeroStateDataIfSizeInconsistent<enum SKYDRIVE_NETWORK_STATES>(a3, v8, v9);
    if ( v9 )
    {
      if ( v8 == 4 )
        v5 = 1;
    }
    *a2 = v5;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v6);
    return v6;
  }
}
