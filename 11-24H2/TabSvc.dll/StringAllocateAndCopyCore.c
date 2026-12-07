/*
 * XREFs of ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z
 * Callers:
 *     ?CreateProcessCommandLine@CPenProcess@@AEAAHPEAPEAG0@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall StringAllocateAndCopyCore(unsigned __int16 **a1, char *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
  unsigned __int16 *v6; // rax
  int v7; // ebx

  *a1 = 0LL;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *(_WORD *)&a2[2 * v4] );
  v5 = (int)v4 + 1;
  v6 = (unsigned __int16 *)operator new[](saturated_mul(v5, 2uLL));
  *a1 = v6;
  if ( v6 )
  {
    v7 = StringCchCopyW((char *)v6, v5, a2);
    if ( v7 < 0 )
    {
      operator delete[]((__int64)*a1);
      *a1 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
