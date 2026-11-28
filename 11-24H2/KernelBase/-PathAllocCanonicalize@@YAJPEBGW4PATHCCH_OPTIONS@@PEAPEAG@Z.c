/*
 * XREFs of ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180007280
 * Callers:
 *     PathAllocCanonicalize @ 0x180109AC0 (PathAllocCanonicalize.c)
 * Callees:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180009010 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     GetModuleHandleW @ 0x180009EC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PathAllocCanonicalize(const unsigned __int16 *a1, enum PATHCCH_OPTIONS a2, unsigned __int16 **a3)
{
  WCHAR *v3; // rbp
  enum PATHCCH_OPTIONS v5; // esi
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  HMODULE ModuleHandleW; // rax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  int v11; // ebx
  __int64 result; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // rax
  unsigned __int64 v15; // rbx
  const WCHAR *v16; // rax

  v3 = 0LL;
  v5 = a2;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 6) != 0 && (((a2 & 6) - 1LL) & a2 & 6) != 0 )
      return 2147942487LL;
  }
  else if ( (a2 & 6) != 0 && (a2 & 1) == 0 )
  {
    return 2147942487LL;
  }
  if ( (a2 & 0x11) != 0 && (((a2 & 0x11) - 1LL) & a2 & 0x11) != 0 )
    return 2147942487LL;
  if ( (a2 & 7) == 1 )
  {
    RtlAreLongPathsEnabled = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled;
    if ( (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled
       || (ModuleHandleW = GetModuleHandleW(L"ntdll.dll"),
           RtlAreLongPathsEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled"),
           (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)RtlAreLongPathsEnabled) != 0))
      && RtlAreLongPathsEnabled() )
    {
      v5 |= 2u;
    }
    else
    {
      v5 |= 4u;
    }
  }
  v9 = -1LL;
  do
    ++v9;
  while ( a1[v9] );
  v10 = 0x8000LL;
  if ( v9 < 0x8000 )
  {
    if ( v9 )
    {
      if ( (v5 & 0x20) != 0 && a1[v9 - 1] != 92 )
        ++v9;
      v13 = v9 + 1;
    }
    else
    {
      v13 = 2LL;
    }
    if ( (v5 & 0x11) == 0 )
      v10 = 260LL;
    if ( (v5 & 0x10) != 0 || v13 > 0x104 && (v5 & 5) == 5 )
      v14 = 6LL;
    else
      v14 = 0LL;
    v15 = v14 + v13;
    if ( v15 > v10 )
      v15 = v10;
    v16 = (const WCHAR *)LocalAlloc(0x40u, 2 * v15);
    v3 = (WCHAR *)v16;
    if ( v16 )
    {
      v11 = PathCchCanonicalizeEx(v16, v15, a1, v5);
      if ( v11 < 0 )
      {
        LocalFree(v3);
        v3 = 0LL;
      }
    }
    else
    {
      v11 = -2147024882;
    }
  }
  else
  {
    v11 = -2147024690;
  }
  result = (unsigned int)v11;
  *a3 = v3;
  return result;
}
