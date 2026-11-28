/*
 * XREFs of sub_18016872C @ 0x18016872C
 * Callers:
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_180003454 @ 0x180003454 (sub_180003454.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     PathAllocCombine_0 @ 0x1800247A8 (PathAllocCombine_0.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     sub_180025660 @ 0x180025660 (sub_180025660.c)
 *     PathFileExistsW @ 0x18003D530 (PathFileExistsW.c)
 *     sub_18015F5EC @ 0x18015F5EC (sub_18015F5EC.c)
 */

__int64 __fastcall sub_18016872C(PCWSTR pszMore, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, void **a6)
{
  PWSTR v6; // rdi
  WCHAR *v7; // rbx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rcx
  char *v14; // rbx
  BOOL v15; // eax
  char *v16; // rdx
  HRESULT v17; // eax
  unsigned __int32 v18; // edi
  PWSTR ppszPathOut; // [rsp+30h] [rbp-40h] BYREF
  PCWSTR pszPathIn; // [rsp+38h] [rbp-38h] BYREF
  void *v21; // [rsp+40h] [rbp-30h] BYREF
  __int128 v22; // [rsp+48h] [rbp-28h]
  __int128 v23; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v6 = 0LL;
  v7 = 0LL;
  ppszPathOut = 0LL;
  pszPathIn = 0LL;
  if ( a5 > 1 )
  {
    if ( a5 == 4 )
    {
      if ( !a4 )
      {
LABEL_27:
        if ( v7 )
          LocalFree(v7);
        if ( v6 )
          LocalFree(v6);
        return 2147943568LL;
      }
      v10 = *(_QWORD *)a3;
      v22 = 0LL;
      v23 = 0LL;
      sub_180025660(a2, a4, v10);
    }
    else
    {
      if ( a5 != 3 )
        return 2147942487LL;
      v11 = *(_QWORD *)a3;
      v22 = 0LL;
      v23 = 0LL;
      sub_180025660(a2, 0LL, v11);
    }
    v12 = *((_QWORD *)&v23 + 1);
    *((_QWORD *)&v23 + 1) = 0LL;
    if ( v12 )
      SRCache_Free(v12);
LABEL_20:
    if ( v6 && PathFileExistsW(v6) )
    {
      sub_180003454(a6, (void **)&ppszPathOut);
      if ( v7 )
        LocalFree(v7);
      if ( ppszPathOut )
        LocalFree(ppszPathOut);
      return 0LL;
    }
    goto LABEL_27;
  }
  v14 = *(char **)(a3 + 64);
  if ( !v14 || (v15 = PathFileExistsW(*(LPCWSTR *)(a3 + 64)), v16 = v14, !v15) )
    v16 = *(char **)(a3 + 56);
  sub_180002F8C(&v21, v16, 0xFFFFFFFFFFFFFFFFuLL);
  sub_180024FB8((void **)&pszPathIn, v21);
  v7 = (WCHAR *)pszPathIn;
  if ( !pszPathIn )
  {
    sub_180013598(
      (int)retaddr,
      651,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      -2147024882);
    return 2147942414LL;
  }
  sub_180024FB8((void **)&ppszPathOut, 0LL);
  v17 = PathAllocCombine_0(v7, pszMore, 1u, &ppszPathOut);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v6 = ppszPathOut;
    goto LABEL_20;
  }
  sub_180013598((int)retaddr, 652, (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp", v17);
  LocalFree(v7);
  if ( ppszPathOut )
    LocalFree(ppszPathOut);
  return v18;
}
