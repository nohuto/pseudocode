/*
 * XREFs of ??1CachedData@UserCache@UserHelpers@@QEAA@XZ @ 0x180244F58
 * Callers:
 *     ??1UserCache@UserHelpers@@EEAA@XZ @ 0x180244F90 (--1UserCache@UserHelpers@@EEAA@XZ.c)
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x18024532C (-CacheForUser@UserCache@UserHelpers@@CA-AUCachedData@12@PEAUIUser@System@Windows@@@Z.c)
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ @ 0x180245DBC (-Initialize@UserCache@UserHelpers@@QEAAXXZ.c)
 *     ?OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z @ 0x180246520 (-OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventA.c)
 *     ?OnUserRemoved@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z @ 0x180246610 (-OnUserRemoved@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEven.c)
 *     _UserHelpers::UserCache::CacheForUser_::_1_::dtor$4 @ 0x180278CD8 (_UserHelpers--UserCache--CacheForUser_--_1_--dtor$4.c)
 *     ??__FcachedForProcess@?1??GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ@YAXXZ @ 0x18027C120 (--__FcachedForProcess@-1--GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ@YAXX.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180035088 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall UserHelpers::UserCache::CachedData::~CachedData(HSTRING *this)
{
  Windows::Internal::String::~String(this + 8);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)(this + 6));
  std::wstring::_Tidy_deallocate((__int64)(this + 2));
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)this);
}
