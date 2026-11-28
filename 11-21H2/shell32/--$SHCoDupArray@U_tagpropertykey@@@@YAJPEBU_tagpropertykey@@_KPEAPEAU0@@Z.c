/*
 * XREFs of ??$SHCoDupArray@U_tagpropertykey@@@@YAJPEBU_tagpropertykey@@_KPEAPEAU0@@Z @ 0x180250EAC
 * Callers:
 *     ?UpdateAutoListInitFromTopViewDesc@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAUAUTOLISTINIT@@@Z @ 0x1802537F0 (-UpdateAutoListInitFromTopViewDesc@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAUAUTOLISTINIT.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_s_0 @ 0x180246AB4 (memcpy_s_0.c)
 */

__int64 __fastcall SHCoDupArray<_tagpropertykey>(void *Source, unsigned __int64 a2, void **a3)
{
  rsize_t v5; // rdi
  int v6; // ebx

  *a3 = 0LL;
  v5 = 20 * a2;
  if ( is_mul_ok(a2, 0x14uLL) )
  {
    v6 = CTCoAllocPolicy::Alloc(Source, 1, 20 * a2, a3);
    if ( v6 >= 0 )
      memcpy_s_0(*a3, v5, Source, v5);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v6;
}
