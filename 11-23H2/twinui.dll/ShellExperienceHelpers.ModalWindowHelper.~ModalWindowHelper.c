/*
 * XREFs of ??1ModalWindowHelper@ShellExperienceHelpers@@QEAA@XZ
 * Callers:
 *     ??1CSharePickerExperienceManager@@UEAA@XZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall ShellExperienceHelpers::ModalWindowHelper::~ModalWindowHelper(
        ShellExperienceHelpers::ModalWindowHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
