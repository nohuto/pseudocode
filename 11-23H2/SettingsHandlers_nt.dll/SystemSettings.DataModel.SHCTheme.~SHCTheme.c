/*
 * XREFs of ??1SHCTheme@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::DataModel::SHCTheme::~SHCTheme(SystemSettings::DataModel::SHCTheme *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
