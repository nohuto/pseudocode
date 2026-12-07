/*
 * XREFs of ??1CheckAndReNavigateToParentTask@@QEAA@XZ
 * Callers:
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CheckAndReNavigateToParentTask::~CheckAndReNavigateToParentTask(CheckAndReNavigateToParentTask *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  CoTaskMemFree(*((LPVOID *)this + 2));
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 3);
}
