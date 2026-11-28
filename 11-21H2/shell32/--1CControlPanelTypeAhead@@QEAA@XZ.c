/*
 * XREFs of ??1CControlPanelTypeAhead@@QEAA@XZ @ 0x1805252A0
 * Callers:
 *     _CControlPanelCategoryModuleInner::CControlPanelCategoryModuleInner_::_1_::dtor$3 @ 0x180152E04 (_CControlPanelCategoryModuleInner--CControlPanelCategoryModuleInner_--_1_--dtor$3.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x18048AE4C (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 * Callees:
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CControlPanelTypeAhead::~CControlPanelTypeAhead(struct _DSA **this)
{
  struct _DSA *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    DSA_Destroy(v2);
    *this = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 1));
}
