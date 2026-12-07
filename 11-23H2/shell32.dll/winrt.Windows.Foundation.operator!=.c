/*
 * XREFs of ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 * Callers:
 *     ?Initialize@Wallpaper2@@AEAAXXZ
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 */

bool __fastcall winrt::Windows::Foundation::operator!=(
        void (__fastcall ****a1)(_QWORD, const IID *, __int64 *),
        _QWORD *a2)
{
  return winrt::Windows::Foundation::operator==(a1, a2) == 0;
}
