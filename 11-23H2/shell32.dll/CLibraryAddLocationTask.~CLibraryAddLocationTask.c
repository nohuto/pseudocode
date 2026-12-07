/*
 * XREFs of ??1CLibraryAddLocationTask@@QEAA@XZ
 * Callers:
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z
 * Callees:
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CLibraryAddLocationTask::~CLibraryAddLocationTask(CLibraryAddLocationTask *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  CoTaskMemFree(*((LPVOID *)this + 2));
  CoTaskMemFree(*((LPVOID *)this + 3));
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((volatile signed __int32 **)this + 5);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 4);
}
