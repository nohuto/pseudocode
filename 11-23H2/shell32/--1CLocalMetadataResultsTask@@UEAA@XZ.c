/*
 * XREFs of ??1CLocalMetadataResultsTask@@UEAA@XZ @ 0x18063A0EC
 * Callers:
 *     ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x18063A130 (--_ECLocalMetadataResultsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x1806343E4 (--1CTypeAheadLocalSettings@@QEAA@XZ.c)
 */

void __fastcall CLocalMetadataResultsTask::~CLocalMetadataResultsTask(CLocalMetadataResultsTask *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 184);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CLocalMetadataResultsTask *)((char *)this + 136));
  CResultsTaskBase::~CResultsTaskBase(this);
}
