/*
 * XREFs of ?_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x180105504
 * Callers:
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18010420C (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x180210A60 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompWindowThumbnail::_GetSize(
        CDCompWindowThumbnail *this,
        const struct tagSIZE *a2,
        const struct tagRECT *a3,
        struct tagSIZE *a4)
{
  unsigned int v5; // ecx
  struct tagSIZE v6; // rax
  struct tagSIZE v8; // [rsp+20h] [rbp-18h]

  v5 = 0;
  if ( a2 )
  {
    v6 = *a2;
  }
  else
  {
    if ( !a3 )
      return (unsigned int)DwmpQueryWindowThumbnailSourceSize(
                             *((_QWORD *)this + 75),
                             (*((_DWORD *)this + 156) >> 4) & 1,
                             a4);
    v8.cx = a3->right - a3->left;
    v8.cy = a3->bottom - a3->top;
    v6 = v8;
  }
  *a4 = v6;
  return v5;
}
