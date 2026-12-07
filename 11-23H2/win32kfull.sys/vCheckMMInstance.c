/*
 * XREFs of ?vCheckMMInstance@@YAXPEAGPEAUtagDESIGNVECTOR@@@Z
 * Callers:
 *     ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     GreGetCannonicalName
 */

void __fastcall vCheckMMInstance(char *a1, struct tagDESIGNVECTOR *a2)
{
  unsigned __int16 *v4; // rbx
  wchar_t v5; // ax
  unsigned int v6[4]; // [rsp+20h] [rbp-458h] BYREF
  unsigned __int16 Src[264]; // [rsp+30h] [rbp-448h] BYREF
  char v8[528]; // [rsp+240h] [rbp-238h] BYREF

  v6[0] = 0;
  a2->dvNumAxes = 0;
  v4 = (unsigned __int16 *)a1;
  while ( 1 )
  {
    v5 = *v4;
    if ( !*v4 )
    {
      break;
    }
    ++v4;
    if ( v5 == 40 )
    {
      if ( *v4
        && !_wcsicmp(v4, L"OpenType)")
        && (int)RtlStringCchCopyNW((char *)Src, 260LL, a1, (((char *)v4 - a1) >> 1) - 1) >= 0 )
      {
        GreGetCannonicalName((__int16 *)Src, v8, v6, a2);
      }
      return;
    }
  }
}
