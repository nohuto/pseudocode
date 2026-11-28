/*
 * XREFs of sub_1801682F0 @ 0x1801682F0
 * Callers:
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801677F8 @ 0x1801677F8 (sub_1801677F8.c)
 *     sub_1801678E8 @ 0x1801678E8 (sub_1801678E8.c)
 *     sub_180167FA8 @ 0x180167FA8 (sub_180167FA8.c)
 */

__int64 __fastcall sub_1801682F0(LPCWSTR lpFileName, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // r12
  WCHAR *v11; // rbx
  const WCHAR *v12; // r13
  WCHAR *v13; // rdi
  bool v14; // zf
  char v15; // r14
  int v16; // eax
  int v17; // eax
  int v18; // eax
  unsigned int v19; // esi
  _BYTE v20[8]; // [rsp+50h] [rbp-41h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-39h]
  HLOCAL v22; // [rsp+60h] [rbp-31h]
  __int64 v23; // [rsp+68h] [rbp-29h]
  __int64 v24; // [rsp+70h] [rbp-21h]
  const WCHAR *v25; // [rsp+78h] [rbp-19h]
  __int128 FileInformation; // [rsp+80h] [rbp-11h] BYREF
  __int64 v27; // [rsp+90h] [rbp-1h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+57h]

  v25 = lpFileName;
  v24 = a5;
  v23 = a3;
  v27 = 0LL;
  v20[0] = 0;
  FileInformation = 0LL;
  v7 = sub_1801678E8(lpFileName, &FileInformation, v20);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      103,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      v7);
    return v8;
  }
  if ( !v20[0] )
    return 0LL;
  v10 = *(_QWORD *)(a2 + 56);
  v11 = 0LL;
  v12 = *(const WCHAR **)(a2 + 64);
  v13 = 0LL;
  v14 = (*(_DWORD *)(a2 + 28) & 0x200000) == 0;
  hMem = 0LL;
  v22 = 0LL;
  if ( v14 )
  {
    v15 = 0;
  }
  else
  {
    v15 = 1;
    v16 = sub_1801677F8(a4, v23, *(_QWORD *)a2);
    v8 = v16;
    if ( v16 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        118,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v16);
LABEL_8:
      if ( hMem )
        LocalFree(hMem);
      return v8;
    }
    v17 = sub_1801677F8(a4, 0LL, *(_QWORD *)a2);
    v8 = v17;
    if ( v17 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        119,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v17);
      if ( v22 )
        LocalFree(v22);
      goto LABEL_8;
    }
    v11 = (WCHAR *)hMem;
    v13 = (WCHAR *)v22;
  }
  v18 = sub_180167FA8(v25, (__int64)&FileInformation, v10, v12, v15, v11, v13, (__int64 *)a2, a4, v24);
  v19 = v18;
  if ( v18 >= 0 )
  {
    if ( v13 )
      LocalFree(v13);
    if ( v11 )
      LocalFree(v11);
    return 0LL;
  }
  sub_180013598((int)retaddr, 123, (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp", v18);
  if ( v13 )
    LocalFree(v13);
  if ( v11 )
    LocalFree(v11);
  return v19;
}
