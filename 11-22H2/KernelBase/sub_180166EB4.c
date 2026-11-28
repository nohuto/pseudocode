/*
 * XREFs of sub_180166EB4 @ 0x180166EB4
 * Callers:
 *     sub_1801684E4 @ 0x1801684E4 (sub_1801684E4.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     PathAllocCombine_0 @ 0x1800247A8 (PathAllocCombine_0.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     PathFindFileNameW @ 0x1800593E0 (PathFindFileNameW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801678E8 @ 0x1801678E8 (sub_1801678E8.c)
 */

__int64 __fastcall sub_180166EB4(PCWSTR pszPathIn, PCWSTR pszMore, LPCWSTR pszPath, __int64 a4, _BYTE *a5)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  PWSTR v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  PWSTR ppszPathOut; // [rsp+28h] [rbp-28h] BYREF
  __int128 FileInformation; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  ppszPathOut = 0LL;
  *a5 = 0;
  sub_180024FB8((void **)&ppszPathOut, 0LL);
  v7 = PathAllocCombine_0(pszPathIn, pszMore, 1u, &ppszPathOut);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = ppszPathOut;
    v15 = 0LL;
    FileInformation = 0LL;
    v11 = sub_1801678E8(ppszPathOut, &FileInformation);
    v12 = v11;
    if ( v11 >= 0 )
    {
      if ( v10 )
        LocalFree(v10);
      return 0LL;
    }
    else
    {
      sub_180013598(
        (int)retaddr,
        613,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v11);
      if ( v10 )
        LocalFree(v10);
      return v12;
    }
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      610,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      v7);
    if ( ppszPathOut )
      LocalFree(ppszPathOut);
    return v8;
  }
}
