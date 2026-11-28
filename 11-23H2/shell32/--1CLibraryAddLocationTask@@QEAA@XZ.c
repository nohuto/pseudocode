/*
 * XREFs of ??1CLibraryAddLocationTask@@QEAA@XZ @ 0x1806314DC
 * Callers:
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x18063163C (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1806206A0 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 */

void __fastcall CLibraryAddLocationTask::~CLibraryAddLocationTask(CLibraryAddLocationTask *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  CoTaskMemFree(*((LPVOID *)this + 2));
  CoTaskMemFree(*((LPVOID *)this + 3));
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((CLibraryAddLocationTask *)((char *)this + 40));
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 4);
}
