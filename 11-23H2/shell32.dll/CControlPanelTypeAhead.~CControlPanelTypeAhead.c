/*
 * XREFs of ??1CControlPanelTypeAhead@@QEAA@XZ
 * Callers:
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ
 *     _CControlPanelCategoryModuleInner::CControlPanelCategoryModuleInner_::_1_::dtor$3
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     DSA_Destroy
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
