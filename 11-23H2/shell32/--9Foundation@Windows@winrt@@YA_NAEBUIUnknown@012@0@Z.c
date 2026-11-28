/*
 * XREFs of ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1805CAFD4
 * Callers:
 *     ?Initialize@Wallpaper2@@AEAAXXZ @ 0x1800BFF00 (-Initialize@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800C21F4 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 */

bool __fastcall winrt::Windows::Foundation::operator!=(
        void (__fastcall ****a1)(_QWORD, const IID *, __int64 *),
        _QWORD *a2)
{
  return winrt::Windows::Foundation::operator==(a1, a2) == 0;
}
