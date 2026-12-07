/*
 * XREFs of ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z
 * Callers:
 *     _anonymous_namespace_::GetViewTypeFromExperienceId
 * Callees:
 *     <none>
 */

PCWSTR __fastcall Microsoft::WRL::Wrappers::HString::GetRawBuffer(HSTRING *this, unsigned int *a2)
{
  return WindowsGetStringRawBuffer(*this, a2);
}
