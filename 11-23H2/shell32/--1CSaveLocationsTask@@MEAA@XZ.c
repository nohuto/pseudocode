/*
 * XREFs of ??1CSaveLocationsTask@@MEAA@XZ @ 0x1806322A8
 * Callers:
 *     ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x180632360 (--_ECSaveLocationsTask@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSaveLocationsTask::~CSaveLocationsTask(CSaveLocationsTask *this)
{
  *(_QWORD *)this = &CSaveLocationsTask::`vftable';
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 6);
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
}
