/*
 * XREFs of ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180070CF4
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180071154 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180563D00 (-s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagR.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800555D0 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800704D8 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x1800E70D0 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x1800ED78C (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F9EA0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
        struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *a1,
        HMONITOR a2,
        struct tagRECT *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v9; // ebp
  HRGN RectRgnIndirect; // rax
  HRGN v11; // rsi
  HRGN v12; // rcx
  int i; // edi
  char *Ptr; // rsi
  const unsigned __int16 *v15; // rax
  int v16; // edx
  int v17; // ecx
  int v19; // esi
  _BYTE *j; // rax
  CTranscodedImage *v21; // rax
  CTranscodedImage *v22; // rdi
  int v23; // eax
  int inserted; // eax
  int v25; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0;
  RectRgnIndirect = CreateRectRgnIndirect(a3);
  v11 = RectRgnIndirect;
  v12 = (HRGN)*((_QWORD *)a1 + 2);
  if ( v12 )
  {
    CombineRgn(v12, *((HRGN *)a1 + 2), RectRgnIndirect, 2);
    DeleteObject(v11);
  }
  else
  {
    *((_QWORD *)a1 + 2) = RectRgnIndirect;
  }
  if ( a3->right - a3->left < a3->bottom - a3->top )
    ++*((_DWORD *)a1 + 12);
  else
    ++*((_DWORD *)a1 + 11);
  if ( *((_BYTE *)a1 + 24) )
  {
    if ( IsRectEmpty((const RECT *)((char *)a1 + 28)) )
    {
      *(struct tagRECT *)((char *)a1 + 28) = *a3;
    }
    else if ( *((_DWORD *)a1 + 9) - *((_DWORD *)a1 + 7) != a3->right - a3->left
           || *((_DWORD *)a1 + 10) - *((_DWORD *)a1 + 8) != a3->bottom - a3->top )
    {
      *((_BYTE *)a1 + 24) = 0;
    }
  }
  for ( i = 0; i < *((_DWORD *)a1 + 2); ++i )
  {
    Ptr = (char *)DPA_GetPtr(**(HDPA **)a1, i);
    v15 = a4;
    do
    {
      v16 = *(const unsigned __int16 *)((char *)v15 + Ptr + 1212 - (char *)a4);
      v17 = *v15 - v16;
      if ( v17 )
        break;
      ++v15;
    }
    while ( v16 );
    if ( !v17 )
    {
      CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(
        (CMultimonWallpaperState::CMultimonWallpaperEntry *)Ptr,
        a2);
      *((_DWORD *)Ptr + 374) = a5;
      return v9;
    }
  }
  v19 = 0;
  for ( j = (_BYTE *)(*(_QWORD *)a1 + 48LL); *j; ++j )
  {
    if ( (unsigned int)++v19 >= 0x100 )
      return v9;
  }
  v21 = (CTranscodedImage *)operator new(0x5E0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v22 = v21;
  v25 = (int)v21;
  if ( v21 )
  {
    CTranscodedImage::CTranscodedImage(v21);
    *((_DWORD *)v22 + 372) = 0;
    *((_DWORD *)v22 + 373) = 0;
    *((_DWORD *)v22 + 374) = -1;
    CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(v22, a2);
    v23 = StringCchCopyW((unsigned __int16 *)v22 + 606, 0x80uLL, a4);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8D6,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v23);
  }
  else
  {
    v22 = 0LL;
  }
  if ( v22 )
  {
    inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                 *(_QWORD *)a1,
                 *((unsigned int *)a1 + 3),
                 v22);
    v9 = inserted;
    if ( inserted < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6A7,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)inserted);
      CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v22);
    }
    else
    {
      *((_DWORD *)v22 + 374) = a5;
      *(_BYTE *)(v19 + *(_QWORD *)a1 + 48LL) = 1;
      ++*((_DWORD *)a1 + 3);
    }
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Log_Hr(
                           retaddr,
                           (void *)0x6B4,
                           (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           (const char *)0x8007000ELL,
                           v25);
  }
  return v9;
}
