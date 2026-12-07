/*
 * XREFs of _CApplicationViewManager::GetSwitchWindow_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCWin32ApplicationView@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall CApplicationViewManager::GetSwitchWindow_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CWin32ApplicationView>::~ComPtr<CWin32ApplicationView>(
           (__int64 *)(a2 + 56),
           (volatile int *)a2);
}
