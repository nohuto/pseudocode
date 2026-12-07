/*
 * XREFs of ?GetExperienceId@WindowWrapperBase@@UEAAPEBGXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCWSTR __fastcall WindowWrapperBase::GetExperienceId(HSTRING *this)
{
  return WindowsGetStringRawBuffer(this[37], 0LL);
}
