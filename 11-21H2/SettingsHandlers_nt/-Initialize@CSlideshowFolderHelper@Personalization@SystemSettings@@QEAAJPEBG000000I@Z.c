/*
 * XREFs of ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x180147A48
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180142ED0 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18014CD90 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
        char **this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *Src,
        const unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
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
  std::wstring::assign(this + 67, a2, v11);
  std::wstring::assign(this + 71, L"SlideshowSourceDirectoriesSet", 0x1DuLL);
  std::wstring::assign(this + 75, L"SlideshowDirectoryPath", 0x16uLL);
  v12 = -1LL;
  do
    ++v12;
  while ( Src[v12] );
  std::wstring::assign(this + 79, Src, v12);
  std::wstring::assign(this + 83, L"SlideshowErrorCode", 0x12uLL);
  v13 = -1LL;
  do
    ++v13;
  while ( a7[v13] );
  std::wstring::assign(this + 87, a7, v13);
  do
    ++v10;
  while ( a8[v10] );
  std::wstring::assign(this + 91, a8, v10);
  *((_DWORD *)this + 190) = a9;
  return 0LL;
}
