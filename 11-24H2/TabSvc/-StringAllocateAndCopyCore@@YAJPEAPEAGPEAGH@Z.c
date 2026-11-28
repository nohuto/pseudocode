/*
 * XREFs of ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x18000FA90
 * Callers:
 *     ?CreateProcessCommandLine@CPenProcess@@AEAAHPEAPEAG0@Z @ 0x18000F9E4 (-CreateProcessCommandLine@CPenProcess@@AEAAHPEAPEAG0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180015CA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180017650 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall StringAllocateAndCopyCore(unsigned __int16 **a1, unsigned __int16 *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
  unsigned __int16 *v6; // rax
  int v7; // ebx

  *a1 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = (int)v4 + 1;
  v6 = (unsigned __int16 *)operator new[](saturated_mul(v5, 2uLL));
  *a1 = v6;
  if ( v6 )
  {
    v7 = StringCchCopyW(v6, v5, a2);
    if ( v7 < 0 )
    {
      operator delete[](*a1);
      *a1 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
