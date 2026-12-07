/*
 * XREFs of ??_GCMultimonWallpaperState@@QEAAPEAXI@Z
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z
 * Callees:
 *     ??1CMultimonWallpaperState@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMultimonWallpaperState *__fastcall CMultimonWallpaperState::`scalar deleting destructor'(
        CMultimonWallpaperState *this)
{
  CMultimonWallpaperState::~CMultimonWallpaperState(this);
  operator delete(this);
  return this;
}
