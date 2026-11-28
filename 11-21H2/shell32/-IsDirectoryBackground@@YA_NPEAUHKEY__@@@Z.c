/*
 * XREFs of ?IsDirectoryBackground@@YA_NPEAUHKEY__@@@Z @ 0x1804E7F70
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180086470 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$make_unique_hlocal_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@_K@Z @ 0x1804E7980 (--$make_unique_hlocal_nothrow@$$BY0A@E@wil@@YA-AV-$unique_ptr@$$BY0A@EU-$function_deleter@P6APEA.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall IsDirectoryBackground(HKEY KeyHandle)
{
  wchar_t *v2; // rbx
  bool v3; // di
  ULONG Length; // [rsp+30h] [rbp-28h] BYREF
  PVOID KeyInformation; // [rsp+38h] [rbp-20h] BYREF

  if ( NtQueryKey(KeyHandle, KeyNameInformation, 0LL, 0, &Length) == -1073741789 )
  {
    wil::make_unique_hlocal_nothrow<unsigned char [0]>((char **)&KeyInformation, Length + 2LL);
    v2 = (wchar_t *)KeyInformation;
    if ( KeyInformation && NtQueryKey(KeyHandle, KeyNameInformation, KeyInformation, Length, &Length) >= 0 )
    {
      v2[((unsigned __int64)*(unsigned int *)v2 >> 1) + 2] = 0;
      v3 = wcsstr(v2 + 2, L"Directory\\Background") != 0LL;
      LocalFree(v2);
      return v3;
    }
    if ( v2 )
      LocalFree(v2);
  }
  return 0;
}
