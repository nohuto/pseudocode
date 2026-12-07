/*
 * XREFs of _anonymous_namespace_::IsAppInBlackList
 * Callers:
 *     ?IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@Z
 * Callees:
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 */

char __fastcall anonymous_namespace_::IsAppInBlackList(char *a1)
{
  __int64 (__fastcall **v2)(); // rbx

  v2 = (__int64 (__fastcall **)())off_18079ECA0;
  while ( !std::wstring::_Equal(a1, (char *)*v2) )
  {
    if ( ++v2 == off_18079ECB8 )
    {
      return 0;
    }
  }
  return 1;
}
