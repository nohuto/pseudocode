/*
 * XREFs of sub_18001CC94 @ 0x18001CC94
 * Callers:
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 *     sub_18001D3E0 @ 0x18001D3E0 (sub_18001D3E0.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     sub_180026850 @ 0x180026850 (sub_180026850.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     sub_18002BF94 @ 0x18002BF94 (sub_18002BF94.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 */

__int64 __fastcall sub_18001CC94(PCWSTR pszPathIn, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  WCHAR *v12; // rdi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  PWSTR v16; // rbx
  HRESULT v17; // eax
  HRESULT v18; // esi
  int v19; // eax
  int v21; // edx
  int v22; // edx
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  PCWSTR Path[2]; // [rsp+40h] [rbp-21h] BYREF
  int v25; // [rsp+50h] [rbp-11h]
  PCWSTR pszPathIna[2]; // [rsp+58h] [rbp-9h] BYREF
  int v27; // [rsp+68h] [rbp+7h]
  PWSTR pszPathOut[2]; // [rsp+70h] [rbp+Fh] BYREF
  int v29; // [rsp+80h] [rbp+1Fh]
  PWSTR v30[2]; // [rsp+88h] [rbp+27h] BYREF
  int v31; // [rsp+98h] [rbp+37h]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]
  char v33; // [rsp+E0h] [rbp+7Fh] BYREF

  *(_OWORD *)pszPathOut = 0LL;
  v29 = 0;
  v3 = -1LL;
  do
    ++v3;
  while ( pszPathIn[v3] );
  v7 = sub_18001D3E0(pszPathOut, (unsigned int)(v3 + 70));
  v8 = v7;
  if ( v7 < 0 )
  {
    v21 = 36;
LABEL_31:
    sub_180013598((int)retaddr, v21, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v7);
    goto LABEL_48;
  }
  if ( v29 )
    v9 = v29 - 1;
  else
    v9 = 0;
  v7 = PathCchCombineEx(
         pszPathOut[1],
         (unsigned int)(v9 + 1),
         pszPathIn,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders",
         0);
  v8 = v7;
  if ( v7 < 0 )
  {
    v21 = 42;
    goto LABEL_31;
  }
  hKey = 0LL;
  v10 = sub_18001CC14(&hKey, HKEY_USERS, pszPathOut[1]);
  v8 = v10;
  if ( v10 < 0 )
  {
    sub_180013598((int)retaddr, 45, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v10);
LABEL_47:
    sub_180085744(&hKey);
    goto LABEL_48;
  }
  v25 = 0;
  *(_OWORD *)Path = 0LL;
  v11 = sub_18002BF94(&hKey, a2, -1LL, Path, &v33);
  v8 = v11;
  if ( v11 < 0 )
  {
    v22 = 49;
LABEL_45:
    sub_180013598((int)retaddr, v22, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v11);
LABEL_46:
    sub_180088AD4(Path);
    goto LABEL_47;
  }
  v12 = (WCHAR *)Path[1];
  if ( (unsigned int)(RtlDetermineDosPathNameType_U(Path[1]) - 1) > 1 )
  {
    v27 = 0;
    *(_OWORD *)pszPathIna = 0LL;
    v13 = sub_18001CEC8(5LL, pszPathIn, pszPathIna);
    v8 = v13;
    if ( v13 < 0 )
    {
      sub_180013598((int)retaddr, 64, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v13);
    }
    else if ( CompareStringOrdinal(v12, 13, L"%USERPROFILE%", 13, 1) == 2 )
    {
      v31 = 0;
      *(_OWORD *)v30 = 0LL;
      v14 = sub_18001D3E0(v30, (unsigned int)(LODWORD(pszPathIna[0]) - 12 + LODWORD(Path[0])));
      v8 = v14;
      if ( v14 >= 0 )
      {
        if ( v31 )
          v15 = v31 - 1;
        else
          v15 = 0;
        v16 = v30[1];
        v17 = PathCchCombineEx(v30[1], (unsigned int)(v15 + 1), pszPathIna[1], v12 + 14, 0);
        v18 = v17;
        if ( v17 < 0 )
        {
          sub_180013598((int)retaddr, 80, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v17);
          sub_180088AD4(v30);
        }
        else
        {
          v19 = sub_180026850(a3, v16);
          v18 = v19;
          if ( v19 >= 0 )
          {
            if ( v16 )
              AppXFreeMemory_0(v16);
            if ( pszPathIna[1] )
              AppXFreeMemory_0((PVOID)pszPathIna[1]);
            goto LABEL_21;
          }
          sub_180013598((int)retaddr, 82, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v19);
          if ( v16 )
            AppXFreeMemory_0(v16);
        }
        sub_180088AD4(pszPathIna);
        sub_180088AD4(Path);
        sub_180085744(&hKey);
        v8 = v18;
LABEL_48:
        sub_180088AD4(pszPathOut);
        return v8;
      }
      sub_180013598((int)retaddr, 75, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v14);
      sub_180088AD4(v30);
    }
    else
    {
      v8 = sub_180012D84((int)retaddr, 86, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", 161);
    }
    sub_180088AD4(pszPathIna);
    goto LABEL_46;
  }
  v11 = sub_180026850(a3, v12);
  v8 = v11;
  if ( v11 < 0 )
  {
    v22 = 55;
    goto LABEL_45;
  }
LABEL_21:
  if ( v12 )
    AppXFreeMemory_0(v12);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( pszPathOut[1] )
    AppXFreeMemory_0(pszPathOut[1]);
  return 0LL;
}
