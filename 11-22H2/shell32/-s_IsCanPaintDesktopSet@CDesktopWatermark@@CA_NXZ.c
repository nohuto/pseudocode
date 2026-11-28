/*
 * XREFs of ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x1800ABFD8
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180072284 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     DoesDesktopHaveWatermarkText @ 0x1800ABF90 (DoesDesktopHaveWatermarkText.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AC0B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

char CDesktopWatermark::s_IsCanPaintDesktopSet(void)
{
  char v0; // bl
  int DWORD; // eax
  unsigned int v3; // ecx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v4 = 1;
  if ( MEMORY[0x7FFE02C8] )
    return 1;
  if ( RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BC"
                 "D0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195A"
                 "EB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195AEB519243C13142EBC3") >= 0 )
  {
    v3 = v4;
  }
  else
  {
    DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"PaintDesktopVersion", &v4);
    v3 = v4;
    if ( DWORD < 0 )
      v3 = 0;
  }
  if ( v3 )
    return 1;
  return v0;
}
