/*
 * XREFs of ??1CLibraryAddLocationTask@@QEAA@XZ @ 0x180583304
 * Callers:
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x18058345C (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x180572880 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 */

void __fastcall CLibraryAddLocationTask::~CLibraryAddLocationTask(CLibraryAddLocationTask *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  CoTaskMemFree(*((LPVOID *)this + 2));
  CoTaskMemFree(*((LPVOID *)this + 3));
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((CLibraryAddLocationTask *)((char *)this + 40));
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 4);
}
