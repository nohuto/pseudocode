/*
 * XREFs of ??1CSaveLocationsTask@@MEAA@XZ
 * Callers:
 *     ??_ECSaveLocationsTask@@MEAAPEAXI@Z
 * Callees:
 *     ??1CManageLibraryTaskBase@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CSaveLocationsTask::~CSaveLocationsTask(CSaveLocationsTask *this)
{
  *(_QWORD *)this = &CSaveLocationsTask::`vftable';
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 6);
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
}
