/*
 * XREFs of ??1CLocalMetadataResultsTask@@UEAA@XZ
 * Callers:
 *     ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z
 * Callees:
 *     ??1CResultsTaskBase@@MEAA@XZ
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CLocalMetadataResultsTask::~CLocalMetadataResultsTask(CLocalMetadataResultsTask *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 184);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CLocalMetadataResultsTask *)((char *)this + 136));
  CResultsTaskBase::~CResultsTaskBase(this);
}
