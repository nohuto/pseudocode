/*
 * XREFs of ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18006E328
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18006E208 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z @ 0x180156538 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z.c)
 * Callees:
 *     ??1CMultimonWallpaperState@@QEAA@XZ @ 0x18006E3E0 (--1CMultimonWallpaperState@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CMultimonWallpaperState *__fastcall CMultimonWallpaperState::`scalar deleting destructor'(
        CMultimonWallpaperState *this)
{
  CMultimonWallpaperState::~CMultimonWallpaperState(this);
  operator delete(this, 0x160uLL);
  return this;
}
