/*
 * XREFs of ??1CSecondaryTileFile@@AEAA@XZ @ 0x180505C98
 * Callers:
 *     ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x18009EB30 (--_ECPackageInformation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18006BBB4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CSecondaryTileFile::~CSecondaryTileFile(CSecondaryTileFile *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this + 1);
}
