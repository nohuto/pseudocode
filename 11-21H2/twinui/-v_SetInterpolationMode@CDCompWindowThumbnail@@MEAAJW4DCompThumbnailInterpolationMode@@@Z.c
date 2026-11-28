/*
 * XREFs of ?v_SetInterpolationMode@CDCompWindowThumbnail@@MEAAJW4DCompThumbnailInterpolationMode@@@Z @ 0x1801F6820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::v_SetInterpolationMode(__int64 a1, int a2)
{
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [rsp+20h] [rbp-48h] BYREF

  memset(&ptnProperties, 0, sizeof(ptnProperties));
  if ( a2 )
  {
    if ( a2 == 1 )
      ptnProperties.dwFlags = 0x10000000;
  }
  else
  {
    ptnProperties.dwFlags = 0x20000000;
  }
  return DwmUpdateThumbnailProperties(*(HTHUMBNAIL *)(a1 + 616), &ptnProperties);
}
