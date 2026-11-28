/*
 * XREFs of ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@7@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@@std@@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@II@Z @ 0x18020C004
 * Callers:
 *     ?PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x18020D0F0 (-PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Insert@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@U_Nil@2@@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@U_Nil@1@@Z @ 0x18020C58C (--$_Insert@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@Badg.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<Microsoft::WRL::ComPtr<IApplicationView>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5)
{
  const char *v6; // r9
  __int64 v7; // rax
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+2Ch] [rbp-1Ch]
  __int64 v12; // [rsp+30h] [rbp-18h]
  char v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = *a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
  v10 = a5;
  v11 = a4;
  try
  {
    std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Insert<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>,std::_Nil>();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    if ( !v13 )
    {
      v7 = v12;
      *(_DWORD *)(v12 + 28) = a4;
      *(_DWORD *)(v7 + 24) = a5;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x99,
                           (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                           v6);
  }
  return result;
}
