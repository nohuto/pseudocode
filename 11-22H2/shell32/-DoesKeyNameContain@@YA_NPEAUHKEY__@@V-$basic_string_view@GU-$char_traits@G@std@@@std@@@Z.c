/*
 * XREFs of ?DoesKeyNameContain@@YA_NPEAUHKEY__@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18004F590
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18009B7D8 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ??$make_unique_hlocal_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@_K@Z @ 0x18004F69C (--$make_unique_hlocal_nothrow@$$BY0A@E@wil@@YA-AV-$unique_ptr@$$BY0A@EU-$function_deleter@P6APEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall DoesKeyNameContain(HANDLE KeyHandle, __int64 a2)
{
  WCHAR *v4; // rbx
  bool v5; // di
  ULONG Length; // [rsp+30h] [rbp-28h] BYREF
  PVOID KeyInformation; // [rsp+38h] [rbp-20h] BYREF

  if ( NtQueryKey(KeyHandle, KeyNameInformation, 0LL, 0, &Length) == -1073741789 )
  {
    wil::make_unique_hlocal_nothrow<unsigned char [0]>(&KeyInformation, Length + 2LL);
    v4 = (WCHAR *)KeyInformation;
    if ( KeyInformation && NtQueryKey(KeyHandle, KeyNameInformation, KeyInformation, Length, &Length) >= 0 )
    {
      v5 = FindStringOrdinal(0x400000u, v4 + 2, *(_DWORD *)v4 >> 1, *(LPCWSTR *)a2, *(_DWORD *)(a2 + 8), 1) != -1;
      LocalFree(v4);
      return v5;
    }
    if ( v4 )
      LocalFree(v4);
  }
  return 0;
}
