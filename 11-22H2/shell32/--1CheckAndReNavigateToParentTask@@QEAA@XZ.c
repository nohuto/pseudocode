/*
 * XREFs of ??1CheckAndReNavigateToParentTask@@QEAA@XZ @ 0x18064CA7C
 * Callers:
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x18064CB28 (--_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CheckAndReNavigateToParentTask::~CheckAndReNavigateToParentTask(CheckAndReNavigateToParentTask *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  CoTaskMemFree(*((LPVOID *)this + 2));
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 3);
}
