/*
 * XREFs of ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z
 * Callers:
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 *     memmove_0
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *Src,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        unsigned int a9)
{
  char *v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdx
  char *v14; // rbp
  __int64 v15; // rbx
  __int64 v16; // r8
  _QWORD *v17; // rcx
  _WORD *v18; // rbx
  __int64 v19; // r8
  _QWORD *v20; // rcx
  _WORD *v21; // rbx
  __int64 v22; // r8
  char **v23; // rcx
  unsigned __int64 v24; // rdx
  char *v25; // rbp
  __int64 v26; // rbx
  __int64 v27; // r8
  _QWORD *v28; // rcx
  _WORD *v29; // rbx
  __int64 v30; // r8
  char **v31; // rcx
  unsigned __int64 v32; // rdx
  char *v33; // rbp
  __int64 v34; // rbx
  __int64 v35; // r8
  char **v36; // rcx
  char *v37; // rbp

  *(_WORD *)this = 0;
  v11 = (char *)this + 536;
  v12 = -1LL;
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( a2[v13] );
  if ( v13 > *((_QWORD *)v11 + 3) )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v11,
      v13,
      (__int64)a3,
      a2);
  }
  else
  {
    v14 = v11;
    if ( *((_QWORD *)v11 + 3) > 7uLL )
    {
      v14 = *(char **)v11;
    }
    v15 = 2 * v13;
    *((_QWORD *)v11 + 2) = v13;
    memmove_0(v14, a2, 2 * v13);
    *(_WORD *)&v14[v15] = 0;
  }
  v17 = (_QWORD *)((char *)this + 568);
  if ( *((_QWORD *)this + 74) < 0x1DuLL )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v17,
      0x1DuLL,
      v16,
      L"SlideshowSourceDirectoriesSet");
  }
  else
  {
    v18 = (_WORD *)*v17;
    *((_QWORD *)this + 73) = 29LL;
    memmove_0(v18, L"SlideshowSourceDirectoriesSet", 0x3AuLL);
    v18[29] = 0;
  }
  v20 = (_QWORD *)((char *)this + 600);
  if ( *((_QWORD *)this + 78) < 0x16uLL )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v20,
      0x16uLL,
      v19,
      L"SlideshowDirectoryPath");
  }
  else
  {
    v21 = (_WORD *)*v20;
    *((_QWORD *)this + 77) = 22LL;
    memmove_0(v21, L"SlideshowDirectoryPath", 0x2CuLL);
    v21[22] = 0;
  }
  v23 = (char **)((char *)this + 632);
  v24 = -1LL;
  do
  {
    ++v24;
  }
  while ( Src[v24] );
  if ( v24 > *((_QWORD *)this + 82) )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v23,
      v24,
      v22,
      Src);
  }
  else
  {
    v25 = (char *)this + 632;
    if ( *((_QWORD *)this + 82) > 7uLL )
    {
      v25 = *v23;
    }
    v26 = 2 * v24;
    *((_QWORD *)this + 81) = v24;
    memmove_0(v25, Src, 2 * v24);
    *(_WORD *)&v25[v26] = 0;
  }
  v28 = (_QWORD *)((char *)this + 664);
  if ( *((_QWORD *)this + 86) < 0x12uLL )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v28,
      0x12uLL,
      v27,
      L"SlideshowErrorCode");
  }
  else
  {
    v29 = (_WORD *)*v28;
    *((_QWORD *)this + 85) = 18LL;
    memmove_0(v29, L"SlideshowErrorCode", 0x24uLL);
    v29[18] = 0;
  }
  v31 = (char **)((char *)this + 696);
  v32 = -1LL;
  do
  {
    ++v32;
  }
  while ( a7[v32] );
  if ( v32 > *((_QWORD *)this + 90) )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v31,
      v32,
      v30,
      a7);
  }
  else
  {
    v33 = (char *)this + 696;
    if ( *((_QWORD *)this + 90) > 7uLL )
    {
      v33 = *v31;
    }
    v34 = 2 * v32;
    *((_QWORD *)this + 89) = v32;
    memmove_0(v33, a7, 2 * v32);
    *(_WORD *)&v33[v34] = 0;
  }
  v36 = (char **)((char *)this + 728);
  do
  {
    ++v12;
  }
  while ( a8[v12] );
  if ( v12 > *((_QWORD *)this + 94) )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v36,
      v12,
      v35,
      a8);
  }
  else
  {
    v37 = (char *)this + 728;
    if ( *((_QWORD *)this + 94) > 7uLL )
    {
      v37 = *v36;
    }
    *((_QWORD *)this + 93) = v12;
    memmove_0(v37, a8, 2 * v12);
    *(_WORD *)&v37[2 * v12] = 0;
  }
  *((_DWORD *)this + 190) = a9;
  return 0LL;
}
