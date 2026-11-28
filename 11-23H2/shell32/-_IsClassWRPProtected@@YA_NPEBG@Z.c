/*
 * XREFs of ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x18001DF50
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18001D00C (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z @ 0x18001E03C (-_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z.c)
 *     ?IsUserHiveEnabledInClassicComLookups@@YA_NXZ @ 0x18001E36C (-IsUserHiveEnabledInClassicComLookups@@YA_NXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EF5D8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF640 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall _IsClassWRPProtected(const unsigned __int16 *a1)
{
  char v2; // bl
  unsigned __int64 v3; // rdi
  int v4; // eax
  WCHAR SubKey[168]; // [rsp+20h] [rbp-168h] BYREF

  v2 = 0;
  if ( dword_180828EC0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180828EC0);
    if ( dword_180828EC0 == -1 )
    {
      byte_180826B08 = IsUserHiveEnabledInClassicComLookups();
      Init_thread_footer(&dword_180828EC0);
    }
  }
  if ( byte_180826B08 )
  {
    v3 = 0xFFFFFFFF80000000uLL;
    v4 = StringCchPrintfW(SubKey, 0xA7uLL, L"CLSID\\%s", a1);
  }
  else
  {
    v3 = -2147483646LL;
    v4 = StringCchPrintfW(SubKey, 0xA7uLL, L"Software\\Classes\\CLSID\\%s", a1);
  }
  if ( v4 >= 0 )
    return _IsKeyWRPProtected((HKEY)v3, SubKey);
  return v2;
}
