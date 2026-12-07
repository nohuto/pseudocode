/*
 * XREFs of ?GetApplicationId@UwpWindowWrapperBase@@UEAAPEBGXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCWSTR __fastcall UwpWindowWrapperBase::GetApplicationId(HSTRING *this)
{
  return WindowsGetStringRawBuffer(this[37], 0LL);
}
