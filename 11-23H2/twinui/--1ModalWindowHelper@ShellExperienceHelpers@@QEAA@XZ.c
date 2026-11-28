/*
 * XREFs of ??1ModalWindowHelper@ShellExperienceHelpers@@QEAA@XZ @ 0x180240A50
 * Callers:
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x18024096C (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall ShellExperienceHelpers::ModalWindowHelper::~ModalWindowHelper(
        ShellExperienceHelpers::ModalWindowHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
