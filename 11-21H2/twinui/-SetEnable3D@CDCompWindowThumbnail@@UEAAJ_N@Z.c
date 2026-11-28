/*
 * XREFs of ?SetEnable3D@CDCompWindowThumbnail@@UEAAJ_N@Z @ 0x1801F37B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::SetEnable3D(CDCompWindowThumbnail *this, char a2)
{
  void *v2; // rcx
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [rsp+20h] [rbp-48h] BYREF

  v2 = (void *)*((_QWORD *)this + 74);
  ptnProperties.dwFlags = a2 != 0 ? 0x4000000 : 0x8000000;
  memset(&ptnProperties.rcDestination, 0, 41);
  return DwmUpdateThumbnailProperties(v2, &ptnProperties);
}
