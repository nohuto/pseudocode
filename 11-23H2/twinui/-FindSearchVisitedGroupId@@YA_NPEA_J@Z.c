/*
 * XREFs of ?FindSearchVisitedGroupId@@YA_NPEA_J@Z @ 0x1801DBE5C
 * Callers:
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x1801DB710 (-DeleteLocalHistory@CSettingsManager@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 */

char __fastcall FindSearchVisitedGroupId(__int64 *a1)
{
  char v1; // bl
  HANDLE FirstUrlCacheGroup; // rdi
  char v4; // si
  DWORD cbGroupInfo; // [rsp+30h] [rbp-148h] BYREF
  GROUPID GroupId; // [rsp+38h] [rbp-140h] BYREF
  _INTERNET_CACHE_GROUP_INFOW GroupInfo; // [rsp+40h] [rbp-138h] BYREF

  v1 = 0;
  *a1 = 0LL;
  FirstUrlCacheGroup = FindFirstUrlCacheGroup(0, 0, 0LL, 0, &GroupId, 0LL);
  if ( FirstUrlCacheGroup )
  {
    v4 = 0;
    while ( !v4 )
    {
      GroupInfo.dwGroupSize = 276;
      memset_0(&GroupInfo.dwGroupFlags, 0, 0x110uLL);
      cbGroupInfo = 276;
      if ( GetUrlCacheGroupAttributeW(GroupId, 0, 0x10u, &GroupInfo, &cbGroupInfo, 0LL)
        && !_wcsicmp((const wchar_t *)GroupInfo.szGroupName, L"SearchVisited") )
      {
        v1 = 1;
        *a1 = GroupId;
        break;
      }
      if ( !FindNextUrlCacheGroup(FirstUrlCacheGroup, &GroupId, 0LL) )
        v4 = 1;
    }
    FindCloseUrlCache(FirstUrlCacheGroup);
  }
  return v1;
}
