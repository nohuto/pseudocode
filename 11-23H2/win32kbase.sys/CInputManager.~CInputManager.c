/*
 * XREFs of ??1CInputManager@@IEAA@XZ
 * Callers:
 *     ??_GCInputManager@@IEAAPEAXI@Z
 * Callees:
 *     ??1?$CStructDynamicArray@UPointerCaptureInfo@CInputManager@@@@QEAA@XZ
 */

void __fastcall CInputManager::~CInputManager(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ZwClose(v2);
  }
  CStructDynamicArray<CInputManager::PointerCaptureInfo>::~CStructDynamicArray<CInputManager::PointerCaptureInfo>((__int64)(this + 13));
}
