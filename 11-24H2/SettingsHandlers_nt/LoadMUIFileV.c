/*
 * XREFs of LoadMUIFileV @ 0x1802784B4
 * Callers:
 *     LoadMUIFile @ 0x1802780B0 (LoadMUIFile.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180013680 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     GetOSType @ 0x180277F7C (GetOSType.c)
 *     MapMUIFile @ 0x1802782D4 (MapMUIFile.c)
 *     ValidateMUIFile @ 0x180278424 (ValidateMUIFile.c)
 */

HMODULE LoadMUIFileV(HMODULE a1, const unsigned __int16 *a2, ...)
{
  HMODULE v4; // rbx
  int v5; // ebx
  char OSType; // al
  HMODULE v7; // rax
  wchar_t Buffer[264]; // [rsp+30h] [rbp-238h] BYREF
  va_list va; // [rsp+280h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !a1 )
    return 0LL;
  v4 = 0LL;
  if ( (int)StringCchVPrintfW(Buffer, 260LL, a2, va) >= 0 )
  {
    v5 = GetOSType() & 0x26;
    OSType = GetOSType();
    v7 = MapMUIFile((const WCHAR *)Buffer, OSType & 0x38, v5);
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
