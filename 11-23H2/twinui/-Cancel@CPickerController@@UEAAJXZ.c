/*
 * XREFs of ?Cancel@CPickerController@@UEAAJXZ @ 0x18031F500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::Cancel(CPickerController *this)
{
  *((_BYTE *)this + 252) = 1;
  return CPickerController::_Close((CPickerController *)((char *)this - 16));
}
