/*
 * XREFs of ?v_CanPositionWindow@LegacyWindowWrapper@@EEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall LegacyWindowWrapper::v_CanPositionWindow(LegacyWindowWrapper *this)
{
  return (*((_DWORD *)this + 89) & 0x10) == 0;
}
