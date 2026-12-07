/*
 * XREFs of ?_IsClassWRPProtected@@YA_NPEBG@Z
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z
 * Callees:
 *     ?_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z
 *     ?IsUserHiveEnabledInClassicComLookups@@YA_NXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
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
    v4 = StringCchPrintfW(SubKey, 167LL, L"CLSID\\%s", a1);
  }
  else
  {
    v3 = -2147483646LL;
    v4 = StringCchPrintfW(SubKey, 167LL, L"Software\\Classes\\CLSID\\%s", a1);
  }
  if ( v4 >= 0 )
  {
    return _IsKeyWRPProtected((HKEY)v3, SubKey);
  }
  return v2;
}
