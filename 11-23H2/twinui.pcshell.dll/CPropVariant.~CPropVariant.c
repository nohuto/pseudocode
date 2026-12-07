/*
 * XREFs of ??1CPropVariant@@QEAA@XZ
 * Callers:
 *     _CLauncherTipContextMenu::_CheckLinkHash_::_1_::dtor$5
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetAsString__tagpropertykey__::_1_::dtor$0
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetBoolean__tagpropertykey__::_1_::dtor$0
 *     _GetUnpackagedAppPinnableItem_::_1_::dtor$1
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsBoolean__tagpropertykey__::_1_::dtor$0
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsInt32__tagpropertykey__::_1_::dtor$0
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsString__tagpropertykey__::_1_::dtor$0
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetUInt32__tagpropertykey__::_1_::dtor$0
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
