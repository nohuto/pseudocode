/*
 * XREFs of ??0BadgeWindowPositionCache@@QEAA@XZ @ 0x1802286E4
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowPositionCache@@@Z @ 0x180227C7C (--$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Micr.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0ThreadSafeData@BadgeWindowPositionCache@@QEAA@XZ @ 0x180228764 (--0ThreadSafeData@BadgeWindowPositionCache@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
BadgeWindowPositionCache *__fastcall BadgeWindowPositionCache::BadgeWindowPositionCache(BadgeWindowPositionCache *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowPositionCache>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &BadgeWindowPositionCache::`vftable';
  BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData((BadgeWindowPositionCache *)((char *)this + 16));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  return this;
}
