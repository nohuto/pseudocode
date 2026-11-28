/*
 * XREFs of ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180501880
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180502648 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 */

int __fastcall CPropertyThumbnailHandler::Extract(CPropertyThumbnailHandler *this, HBITMAP *a2)
{
  WTS_ALPHATYPE v3; // [rsp+40h] [rbp+18h] BYREF

  return CPropertyThumbnailHandler::_GetThumbnailInternal(this, a2, &v3);
}
