/*
 * XREFs of ?IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@Z
 * Callers:
 *     ?GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Windows@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z
 *     _anonymous_namespace_::IsAppInBlackList
 */

char __fastcall PenWorkspace::Discover::RecentAppsCache::IsQualifiedDisplayItem(__int64 a1, const WCHAR **a2)
{
  const WCHAR *v4; // rcx
  char *v5; // rdx
  char *v6; // rdi
  RTL_SRWLOCK *v7; // rdi
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v10; // rcx

  v4 = *a2;
  if ( *((_QWORD *)*a2 + 3) >= 8uLL )
  {
    v4 = *(const WCHAR **)v4;
  }
  if ( !CallerIdentity::IsShellExperienceAppId(v4, (const unsigned __int16 *)a2) )
  {
    v5 = *(char **)(a1 + 208);
    if ( !v5 || !*(_WORD *)v5 || !std::wstring::_Equal((char *)*a2, v5) )
    {
      v6 = (char *)*a2;
      if ( !std::wstring::_Equal((char *)*a2, (char *)L"Microsoft.Windows.Explorer")
        && !anonymous_namespace_::IsAppInBlackList(v6) )
      {
        v7 = (RTL_SRWLOCK *)(v6 + 48);
        AcquireSRWLockShared(v7);
        if ( *((int *)*a2 + 8) >= 15 )
        {
          if ( v7 )
          {
            ReleaseSRWLockShared(v7);
          }
          v8 = (std::_Ref_count_base *)a2[1];
          if ( v8 )
          {
            std::_Ref_count_base::_Decref(v8);
          }
          return 1;
        }
        if ( v7 )
        {
          ReleaseSRWLockShared(v7);
        }
      }
    }
  }
  v10 = (std::_Ref_count_base *)a2[1];
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  return 0;
}
