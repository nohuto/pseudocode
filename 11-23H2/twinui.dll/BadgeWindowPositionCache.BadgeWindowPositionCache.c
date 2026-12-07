/*
 * XREFs of ??0BadgeWindowPositionCache@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowPositionCache@@@Z
 * Callees:
 *     ??0ThreadSafeData@BadgeWindowPositionCache@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
BadgeWindowPositionCache *__fastcall BadgeWindowPositionCache::BadgeWindowPositionCache(BadgeWindowPositionCache *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowPositionCache>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &BadgeWindowPositionCache::`vftable';
  BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData((BadgeWindowPositionCache *)((char *)this + 16));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  return this;
}
