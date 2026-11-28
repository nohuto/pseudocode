/*
 * XREFs of ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18007606C
 * Callers:
 *     PathAllocCanonicalize @ 0x180076060 (PathAllocCanonicalize.c)
 * Callees:
 *     ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x18003F86C (-AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z.c)
 *     ?ExtraSpaceIfNeeded@@YA_KW4PATHCCH_OPTIONS@@_K@Z @ 0x18003F940 (-ExtraSpaceIfNeeded@@YA_KW4PATHCCH_OPTIONS@@_K@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180041210 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall PathAllocCanonicalize(unsigned __int16 *a1, enum PATHCCH_OPTIONS a2, unsigned __int16 **a3)
{
  unsigned __int16 *v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  size_t v8; // rbx
  size_t v9; // r10
  unsigned __int16 *v10; // rax
  int v11; // ebx
  enum PATHCCH_OPTIONS v13; // [rsp+20h] [rbp-38h] BYREF

  v13 = a2;
  v5 = 0LL;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( !AreOptionsValidAndOptInLongPathAwareProcess(&v13) )
    return 2147942487LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  if ( v6 >= 0x8000 )
  {
    v11 = -2147024690;
  }
  else
  {
    if ( v6 )
    {
      if ( (v13 & 0x20) != 0 && a1[v6 - 1] != 92 )
        ++v6;
      v7 = v6 + 1;
    }
    else
    {
      v7 = 2LL;
    }
    v8 = ExtraSpaceIfNeeded(v13, v7) + v7;
    if ( v8 > v9 )
      v8 = v9;
    v10 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v8);
    v5 = v10;
    if ( v10 )
    {
      v11 = PathCchCanonicalizeEx(v10, v8, a1, v13);
      if ( v11 < 0 )
      {
        LocalFree(v5);
        v5 = 0LL;
      }
    }
    else
    {
      v11 = -2147024882;
    }
  }
  *a3 = v5;
  return (unsigned int)v11;
}
