/*
 * XREFs of ??1CSaveLocationsTask@@MEAA@XZ @ 0x1805840A8
 * Callers:
 *     ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x180584160 (--_ECSaveLocationsTask@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSaveLocationsTask::~CSaveLocationsTask(CSaveLocationsTask *this)
{
  *(_QWORD *)this = &CSaveLocationsTask::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 6);
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
}
