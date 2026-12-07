/*
 * XREFs of ??0CDesktopThumbnailBase@@IEAA@XZ
 * Callers:
 *     ?Create@CDCompDesktopThumbnail@@SAJPEAPEAV1@@Z
 *     ?Create@CDesktopThumbnail@@KAJPEAPEAV1@@Z
 *     ?Create@CVirtualDesktopThumbnail@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 */

CDesktopThumbnailBase *__fastcall CDesktopThumbnailBase::CDesktopThumbnailBase(CDesktopThumbnailBase *this)
{
  __int64 v1; // rcx
  CDesktopThumbnailBase *result; // rax

  CVisual::CVisual(this);
  *(_QWORD *)v1 = &CDesktopThumbnailBase::`vftable';
  *(_QWORD *)(v1 + 248) = 0LL;
  *(_QWORD *)(v1 + 256) = 0LL;
  *(_QWORD *)(v1 + 264) = 0LL;
  *(_DWORD *)(v1 + 272) = 0;
  result = (CDesktopThumbnailBase *)v1;
  *(_QWORD *)(v1 + 280) = -1LL;
  return result;
}
