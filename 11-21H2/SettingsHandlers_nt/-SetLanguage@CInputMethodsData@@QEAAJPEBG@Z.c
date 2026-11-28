/*
 * XREFs of ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x1800F584C
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E68D0 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800E8790 (-GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1CSupportedInputMethodsData@@QEAA@XZ @ 0x1800BD5A0 (--1CSupportedInputMethodsData@@QEAA@XZ.c)
 *     ??1CSelectedInputMethodsData@@QEAA@XZ @ 0x1801FFC54 (--1CSelectedInputMethodsData@@QEAA@XZ.c)
 */

__int64 __fastcall CInputMethodsData::SetLanguage(CInputMethodsData *this, const WCHAR *a2)
{
  int v3; // edi
  HMODULE Library; // rax
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  CSelectedInputMethodsData *v7; // rbx
  CSupportedInputMethodsData *v8; // rbx

  v3 = 0;
  if ( !lpString1 || !*lpString1 || CompareStringOrdinal(lpString1, -1, a2, -1, 1) != 2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &lpString1,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 && !qword_180334D08 )
    {
      Library = LoadLibraryExW(L"input.dll", 0LL, 0);
      qword_180334D08 = (__int64)Library;
      if ( Library )
        qword_180334D10 = (__int64)GetProcAddress(Library, (LPCSTR)0x74);
      if ( qword_180334D18 )
      {
        CoTaskMemFree(qword_180334D18);
        qword_180334D18 = 0LL;
      }
      xmmword_180334D20 = (__int128)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_IMETileContent",
        &qword_180334D18,
        v5);
      if ( xmmword_180334D30 )
      {
        CoTaskMemFree(xmmword_180334D30);
        xmmword_180334D30 = 0LL;
      }
      *(&xmmword_180334D30 + 1) = (unsigned __int16 *)-1LL;
      qword_180334D40 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_DesktopIMETileContent",
        &xmmword_180334D30,
        v6);
    }
  }
  v7 = Block;
  Block = 0LL;
  if ( v7 )
  {
    CSelectedInputMethodsData::~CSelectedInputMethodsData(v7);
    operator delete(v7);
  }
  v8 = *(&Block + 1);
  *(&Block + 1) = 0LL;
  if ( v8 )
  {
    CSupportedInputMethodsData::~CSupportedInputMethodsData(v8);
    operator delete(v8);
  }
  return (unsigned int)v3;
}
