/*
 * XREFs of _DxgkSubmitPresentToHwQueue_::_3_::ENSURE_DELETE::_ENSURE_DELETE
 * Callers:
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

void __fastcall DxgkSubmitPresentToHwQueue_::_3_::ENSURE_DELETE::_ENSURE_DELETE(PVOID *a1)
{
  struct DXGGLOBAL *Global; // rax

  Global = DXGGLOBAL::GetGlobal();
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 1136), *a1);
}
