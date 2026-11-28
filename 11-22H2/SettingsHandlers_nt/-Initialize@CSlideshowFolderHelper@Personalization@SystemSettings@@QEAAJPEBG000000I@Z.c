/*
 * XREFs of ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x180187164
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180181F10 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18018B8E0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        unsigned int a9)
{
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8

  v10 = -1LL;
  *(_WORD *)this = 0;
  v11 = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  std::wstring::assign((char *)this + 536, a2, v11);
  std::wstring::assign((char *)this + 568, L"SlideshowSourceDirectoriesSet", 0x1DuLL);
  std::wstring::assign((char *)this + 600, L"SlideshowDirectoryPath", 0x16uLL);
  v12 = -1LL;
  do
    ++v12;
  while ( a5[v12] );
  std::wstring::assign((char *)this + 632, a5, v12);
  std::wstring::assign((char *)this + 664, L"SlideshowErrorCode", 0x12uLL);
  v13 = -1LL;
  do
    ++v13;
  while ( a7[v13] );
  std::wstring::assign((char *)this + 696, a7, v13);
  do
    ++v10;
  while ( a8[v10] );
  std::wstring::assign((char *)this + 728, a8, v10);
  *((_DWORD *)this + 190) = a9;
  return 0LL;
}
