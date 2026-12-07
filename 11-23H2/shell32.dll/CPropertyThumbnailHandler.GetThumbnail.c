/*
 * XREFs of ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
 */

__int64 __fastcall CPropertyThumbnailHandler::GetThumbnail(
        CPropertyThumbnailHandler *this,
        int a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  *((_DWORD *)this + 17) = a2;
  *((_DWORD *)this + 16) = a2;
  return CPropertyThumbnailHandler::_GetThumbnailInternal((CPropertyThumbnailHandler *)((char *)this - 8), a3, a4);
}
