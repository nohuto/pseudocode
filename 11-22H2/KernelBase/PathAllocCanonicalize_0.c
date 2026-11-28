/*
 * XREFs of PathAllocCanonicalize_0 @ 0x180076E6C
 * Callers:
 *     PathAllocCanonicalize @ 0x180076E60 (PathAllocCanonicalize.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     sub_180024914 @ 0x180024914 (sub_180024914.c)
 *     sub_1800268B4 @ 0x1800268B4 (sub_1800268B4.c)
 *     PathCchCanonicalizeEx_0 @ 0x180028AA0 (PathCchCanonicalizeEx_0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall PathAllocCanonicalize_0(PCWSTR pszPathIn, ULONG dwFlags, PWSTR *ppszPathOut)
{
  WCHAR *v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  size_t v8; // rbx
  size_t v9; // r10
  WCHAR *v10; // rax
  int v11; // ebx
  ULONG dwFlagsa; // [rsp+20h] [rbp-38h] BYREF

  dwFlagsa = dwFlags;
  v5 = 0LL;
  if ( !ppszPathOut )
    return -2147024809;
  *ppszPathOut = 0LL;
  if ( !sub_1800268B4((int *)&dwFlagsa) )
    return -2147024809;
  v6 = -1LL;
  do
    ++v6;
  while ( pszPathIn[v6] );
  if ( v6 >= 0x8000 )
  {
    v11 = -2147024690;
  }
  else
  {
    if ( v6 )
    {
      if ( (dwFlagsa & 0x20) != 0 && pszPathIn[v6 - 1] != 92 )
        ++v6;
      v7 = v6 + 1;
    }
    else
    {
      v7 = 2LL;
    }
    v8 = sub_180024914(dwFlagsa, v7) + v7;
    if ( v8 > v9 )
      v8 = v9;
    v10 = (WCHAR *)LocalAlloc(0x40u, 2 * v8);
    v5 = v10;
    if ( v10 )
    {
      v11 = PathCchCanonicalizeEx_0(v10, v8, pszPathIn, dwFlagsa);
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
  *ppszPathOut = v5;
  return v11;
}
