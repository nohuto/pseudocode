/*
 * XREFs of ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ @ 0x180586110
 * Callers:
 *     ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x180586320 (-Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CTypeAheadLocalMetadataProvider::~CTypeAheadLocalMetadataProvider(
        CTypeAheadLocalMetadataProvider *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CTypeAheadLocalMetadataProvider *)((char *)this + 16));
}
