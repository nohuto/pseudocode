/*
 * XREFs of ?GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z @ 0x18017FBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSourceViewSizePreference::GetAppUserModelId(CSourceViewSizePreference *this, unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 8,
           a2);
}
