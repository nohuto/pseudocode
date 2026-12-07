/*
 * XREFs of ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$Make@VCHighContrastThemeAction@DataModel@SystemSettings@@AEAW4EThemeAction@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastThemeAction@DataModel@SystemSettings@@@12@AEAW4EThemeAction@DataModel@SystemSettings@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
        const unsigned __int16 *a1,
        int a2,
        __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // rdi
  int v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = a2;
  v5 = -2147024882;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CHighContrastThemeAction,enum SystemSettings::DataModel::EThemeAction &>(
    &v11,
    &v10);
  v8 = v11;
  if ( v11 )
  {
    v5 = _AllocString<CTCoAllocPolicy>(v7, v6, a1, (char **)(v11 + 216));
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      *a3 = v8;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v5;
}
