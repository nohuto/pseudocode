/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x1801A5730
 * Callers:
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetAsInt32__tagpropertykey__::_1_::dtor$0 @ 0x180216D8D (_CPropertyStoreHelperBase_IPropertyStore_--GetAsInt32__tagpropertykey__--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsString__tagpropertykey__::_1_::dtor$0 @ 0x1802AE693 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetAsString__tagpropertykey__--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetBoolean__tagpropertykey__::_1_::dtor$0 @ 0x1802AE725 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetBoolean__tagpropertykey__--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x1802F0BB6 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_INamedPropertyStore_::GetAsBoolWithDefault_unsigned_short_const____::_1_::dtor$0 @ 0x18031E3D7 (_wil--PropertyStoreHelperBase_INamedPropertyStore_--GetAsBoolWithDefault_unsigned_short_const___.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsBoolWithDefault__tagpropertykey__::_1_::dtor$0 @ 0x18031E46B (_wil--PropertyStoreHelperBase_IPropertyStore_--GetAsBoolWithDefault__tagpropertykey__--_1_--dtor.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetStringVector__tagpropertykey__::_1_::dtor$0 @ 0x18032F49F (_CPropertyStoreHelperBase_IPropertyStore_--GetStringVector__tagpropertykey__--_1_--dtor$0.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$5 @ 0x18033F85B (_CFilePickerController--ProtectFile_--_1_--dtor$5.c)
 *     _EdpHelpers::ProtectFilesWithFileOperation_::_1_::dtor$0 @ 0x18033FAAA (_EdpHelpers--ProtectFilesWithFileOperation_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
