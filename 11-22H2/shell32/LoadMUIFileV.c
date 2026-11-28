/*
 * XREFs of LoadMUIFileV @ 0x180657DF8
 * Callers:
 *     LoadMUIFile @ 0x1806579F8 (LoadMUIFile.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180090DB8 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     GetOSType @ 0x1806578C8 (GetOSType.c)
 *     MapMUIFile @ 0x180657C1C (MapMUIFile.c)
 *     ValidateMUIFile @ 0x180657D68 (ValidateMUIFile.c)
 */

HMODULE LoadMUIFileV(HMODULE a1, const unsigned __int16 *a2, ...)
{
  HMODULE v4; // rbx
  int v5; // ebx
  char OSType; // al
  HMODULE v7; // rax
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !a1 )
    return 0LL;
  v4 = 0LL;
  if ( (int)StringCchVPrintfW(v8, 260LL, a2, va) >= 0 )
  {
    v5 = GetOSType() & 0x26;
    OSType = GetOSType();
    v7 = MapMUIFile(v8, OSType & 0x38, v5);
    v4 = v7;
    if ( v7 )
    {
      if ( !(unsigned int)ValidateMUIFile(a1, v7) )
      {
        if ( ((unsigned __int8)v4 & 1) != 0 )
          UnmapViewOfFile(v4);
        else
          FreeLibrary(v4);
        return 0LL;
      }
    }
  }
  return v4;
}
