/*
 * XREFs of ??$make_unique_hlocal_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@_K@Z @ 0x18004F69C
 * Callers:
 *     ?DoesKeyNameContain@@YA_NPEAUHKEY__@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18004F590 (-DoesKeyNameContain@@YA_NPEAUHKEY__@@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

char **__fastcall wil::make_unique_hlocal_nothrow<unsigned char [0]>(char **a1, SIZE_T a2)
{
  char *v4; // rax

  v4 = (char *)LocalAlloc(0, a2);
  *a1 = v4;
  if ( v4 && v4 != &v4[a2] )
    memset_0(v4, 0, a2);
  return a1;
}
