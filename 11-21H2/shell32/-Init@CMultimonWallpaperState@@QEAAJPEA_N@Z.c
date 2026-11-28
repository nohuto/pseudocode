/*
 * XREFs of ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180054440
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800541C0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800E0DD4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800555D0 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1800555FC (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18006FCDC (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007046C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800704D8 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x180071008 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180071154 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800BC810 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x1800ED78C (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F9EA0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMultimonWallpaperState::Init(CMultimonWallpaperState *this, bool *a2)
{
  HDPA v4; // rax
  __int64 v5; // rax
  signed int v6; // edi
  __int64 v7; // rax
  int v8; // r13d
  __int64 i; // r15
  CTranscodedImage *v10; // rax
  CTranscodedImage *v11; // rsi
  int TranscodedImageData; // eax
  int v13; // ebx
  __int64 v14; // rdx
  unsigned int v15; // edx
  int refreshed; // eax
  unsigned int v18; // eax
  __int64 v19; // rdx
  int inserted; // eax
  int v21; // [rsp+20h] [rbp-E0h]
  unsigned int v22; // [rsp+30h] [rbp-D0h]
  unsigned int v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v25[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+5Ch] [rbp-A4h]
  unsigned __int16 v28[128]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+2B8h]

  if ( a2 )
    *a2 = 0;
  CMultimonWallpaperState::Reset(this);
  *((_DWORD *)this + 81) = -1;
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", &v24) >= 0 )
    *((_DWORD *)this + 81) = v24;
  v4 = DPA_Create(4);
  *(_QWORD *)this = v4;
  v5 = -(__int64)v4;
  v6 = v5 == 0 ? 0x80004005 : 0;
  if ( !v5 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5EE,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6,
      v21);
  v22 = 0;
  v23[0] = -1;
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", v23) < 0
    || (LODWORD(v7) = v23[0], v23[0] > 0x100) )
  {
    LODWORD(v7) = 256;
  }
  v8 = 0;
  if ( v6 >= 0 )
  {
    v7 = (int)v7;
    *(_QWORD *)v23 = (int)v7;
    for ( i = 0LL; ; ++i )
    {
      if ( i >= v7 )
      {
        refreshed = CMultimonWallpaperState::RefreshDisplayConfig(this, a2);
        v6 = refreshed;
        if ( refreshed < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x60D,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)refreshed,
            v21);
        }
        else if ( !*(_QWORD *)this || **(int **)this < 1 )
        {
          return (unsigned int)wil::details::in1diag3::Log_Hr(
                                 retaddr,
                                 (void *)0x60F,
                                 (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                                 (const char *)0x80004005LL,
                                 v21);
        }
        return (unsigned int)v6;
      }
      v10 = (CTranscodedImage *)operator new(0x5E0uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      if ( v10 )
      {
        CTranscodedImage::CTranscodedImage(v10, v8);
        *((_QWORD *)v11 + 185) = 0LL;
        *((_DWORD *)v11 + 374) = -1;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
        break;
      v6 = wil::details::in1diag3::Log_Hr(
             retaddr,
             (void *)0x604,
             (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)0x8007000ELL,
             v21);
LABEL_23:
      ++v8;
      v7 = *(_QWORD *)v23;
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                            v11,
                            (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v25);
    v13 = TranscodedImageData;
    if ( TranscodedImageData >= 0 )
    {
      *((_DWORD *)v11 + 367) = v26;
      *((_DWORD *)v11 + 368) = v27;
      v18 = CMemoryCachedImage::Init(v11, (const unsigned __int16 *)v11 + 314, 0, 0, 1);
      v13 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x43E,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v18,
              (__int64)"%ls",
              (const char *)v11 + 628);
      if ( v13 < 0 )
      {
LABEL_18:
        CMemoryCachedImage::Reset(v11);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5F8,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v13,
            v21);
LABEL_20:
          if ( v6 < 0 || v13 < 0 )
            CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v11, v15);
          goto LABEL_23;
        }
LABEL_34:
        v19 = v22++;
        inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                     this,
                     v19,
                     v11);
        v6 = inserted;
        if ( inserted < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5FA,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)inserted,
            v21);
        *((_BYTE *)this + i + 48) = 1;
        goto LABEL_20;
      }
      TranscodedImageData = StringCchCopyW((unsigned __int16 *)v11 + 606, 0x80uLL, v28);
      v13 = TranscodedImageData;
      if ( TranscodedImageData >= 0 )
        goto LABEL_34;
      v14 = 1089LL;
    }
    else
    {
      v14 = 1081LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)TranscodedImageData,
      v21);
    goto LABEL_18;
  }
  return (unsigned int)v6;
}
