/*
 * XREFs of ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1801547C0
 * Callers:
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z @ 0x180156D48 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008714C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1800BADC8 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800D8A0C (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1800DE7A8 (-InitFromCache@CTranscodedImage@@QEAAJXZ.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800E0340 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x1800E25B4 (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18025B2A8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMultimonWallpaperState::Init(CMultimonWallpaperState *this, HWND a2, bool *a3)
{
  HDPA v5; // rax
  __int64 v6; // rax
  signed int v7; // ebx
  signed int v8; // eax
  int v9; // r12d
  __int64 v10; // r13
  __int64 i; // rbp
  CTranscodedImage *v12; // rax
  CTranscodedImage *v13; // rdi
  int v14; // eax
  int v15; // r14d
  int v16; // edx
  int inserted; // eax
  int refreshed; // eax
  int v20; // [rsp+20h] [rbp-58h]
  unsigned int v21[2]; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v22; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *((_QWORD *)this + 7) = a2;
  if ( a3 )
    *a3 = 0;
  CMultimonWallpaperState::Reset((struct _DPA **)this);
  *((_DWORD *)this + 87) = -1;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", &v22) >= 0 )
    *((_DWORD *)this + 87) = v22;
  v5 = DPA_Create(4);
  *(_QWORD *)this = v5;
  v6 = -(__int64)v5;
  v7 = v6 == 0 ? 0x80004005 : 0;
  if ( !v6 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7F0,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v7);
  v20 = 0;
  v21[0] = -1;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", v21) < 0
    || (v8 = v21[0], v21[0] > 0x100) )
  {
    v8 = 256;
  }
  v9 = 0;
  if ( v7 >= 0 )
  {
    v10 = v8;
    for ( i = 0LL; i < v10; ++i )
    {
      v12 = (CTranscodedImage *)operator new(0x600uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v12;
      *(_QWORD *)v21 = v12;
      if ( v12 )
      {
        CTranscodedImage::CTranscodedImage(v12, v9);
        *((_QWORD *)v13 + 186) = 0LL;
        *((_DWORD *)v13 + 376) = -1;
        *((_BYTE *)v13 + 1508) = 0;
        *((_DWORD *)v13 + 378) = 1117782016;
        *((_QWORD *)v13 + 190) = 0LL;
      }
      else
      {
        v13 = 0LL;
      }
      if ( v13 )
      {
        v14 = CTranscodedImage::InitFromCache(v13);
        v15 = v14;
        if ( v14 >= 0 )
        {
          v16 = v20++;
          inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                       (HDPA *)this,
                       v16,
                       v13);
          v7 = inserted;
          if ( inserted < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7FC,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)inserted);
          *((_BYTE *)this + i + 72) = 1;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7FA,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v14);
        }
        if ( v7 < 0 || v15 < 0 )
          CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v13);
      }
      else
      {
        v7 = wil::details::in1diag3::Log_Hr(
               retaddr,
               (void *)0x806,
               (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
               (const char *)0x8007000ELL,
               v20);
      }
      ++v9;
      if ( v7 < 0 )
        return (unsigned int)v7;
    }
    refreshed = CMultimonWallpaperState::RefreshDisplayConfig(this, a3);
    v7 = refreshed;
    if ( refreshed >= 0 )
    {
      if ( !*(_QWORD *)this || **(int **)this < 1 )
        return (unsigned int)wil::details::in1diag3::Log_Hr(
                               retaddr,
                               (void *)0x811,
                               (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                               (const char *)0x80004005LL,
                               v20);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x80F,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)refreshed);
    }
  }
  return (unsigned int)v7;
}
