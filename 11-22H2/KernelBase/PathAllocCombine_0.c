/*
 * XREFs of PathAllocCombine_0 @ 0x1800247A8
 * Callers:
 *     PathAllocCombine @ 0x180024940 (PathAllocCombine.c)
 *     sub_180166EB4 @ 0x180166EB4 (sub_180166EB4.c)
 *     sub_18016872C @ 0x18016872C (sub_18016872C.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     sub_180024914 @ 0x180024914 (sub_180024914.c)
 *     sub_1800268B4 @ 0x1800268B4 (sub_1800268B4.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall PathAllocCombine_0(PCWSTR pszPathIn, PCWSTR pszMore, ULONG dwFlags, PWSTR *ppszPathOut)
{
  const WCHAR *v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  ULONG v10; // ebp
  __int64 v11; // r14
  size_t v12; // r10
  size_t v13; // r14
  WCHAR *v14; // rax
  WCHAR *v15; // rsi
  int v16; // ebx
  ULONG v18; // [rsp+30h] [rbp-48h] BYREF

  v18 = dwFlags;
  if ( !ppszPathOut )
    return -2147024809;
  *ppszPathOut = 0LL;
  if ( !(unsigned __int8)sub_1800268B4(&v18) || !pszPathIn && !pszMore )
    return -2147024809;
  v7 = 0LL;
  v8 = 0LL;
  if ( pszPathIn )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( pszPathIn[v8] );
    if ( v8 >= 0x8000 )
      return -2147024690;
    if ( v8 )
      v7 = &pszPathIn[v8++ - 1];
  }
  v9 = 0LL;
  if ( pszMore )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( pszMore[v9] );
    if ( v9 < 0x8000 )
    {
      if ( v9 )
        v7 = &pszMore[v9++ - 1];
      goto LABEL_16;
    }
    return -2147024690;
  }
LABEL_16:
  v10 = v18;
  if ( (v18 & 0x20) != 0 && v7 && *v7 != 92 )
    ++v8;
  v11 = v9 + v8;
  if ( !(v9 + v8) )
    v11 = 2LL;
  v13 = sub_180024914(v18, v11, -1LL, 0x8000LL) + v11;
  if ( v13 > v12 )
    v13 = v12;
  v14 = (WCHAR *)LocalAlloc(0x40u, 2 * v13);
  v15 = v14;
  if ( !v14 )
    return -2147024882;
  v16 = PathCchCombineEx(v14, v13, pszPathIn, pszMore, v10);
  if ( v16 < 0 )
  {
    LocalFree(v15);
    return v16;
  }
  else
  {
    *ppszPathOut = v15;
    return 0;
  }
}
