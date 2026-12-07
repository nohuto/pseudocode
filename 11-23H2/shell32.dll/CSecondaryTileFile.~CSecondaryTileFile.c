/*
 * XREFs of ??1CSecondaryTileFile@@AEAA@XZ
 * Callers:
 *     ??_ECPackageInformation@@EEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 */

void __fastcall CSecondaryTileFile::~CSecondaryTileFile(CSecondaryTileFile *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this + 1);
}
