/*
 * XREFs of ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z
 */

__int64 __fastcall CInputMethodsData::SetLanguage(CInputMethodsData *this, const unsigned __int16 *a2)
{
  int v3; // ebx
  HMODULE Library; // rax
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8

  v3 = 0;
  if ( !lpString1 || !*lpString1 || CompareStringOrdinal(lpString1, -1, a2, -1, 1) != 2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)&lpString1,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 && !qword_1803F9B98 )
    {
      Library = LoadLibraryExW(L"input.dll", 0LL, 0);
      qword_1803F9B98 = (__int64)Library;
      if ( Library )
      {
        qword_1803F9BA0 = (__int64)GetProcAddress(Library, (LPCSTR)0x74);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_1803F9BA8);
      xmmword_1803F9BB0 = (__int128)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_IMETileContent",
        (char **)&qword_1803F9BA8,
        v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      *(&pv + 1) = (LPVOID)-1LL;
      qword_1803F9BD0 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_DesktopIMETileContent",
        (char **)&pv,
        v6);
    }
  }
  CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&xmmword_1803F9B80);
  std::unique_ptr<CSupportedInputMethodsData>::reset((HMODULE **)&xmmword_1803F9B80 + 1);
  return (unsigned int)v3;
}
