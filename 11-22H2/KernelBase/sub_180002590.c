/*
 * XREFs of sub_180002590 @ 0x180002590
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 *     GetPackageFamilyNameFromFilePath @ 0x180002A90 (GetPackageFamilyNameFromFilePath.c)
 * Callees:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 *     sub_180002820 @ 0x180002820 (sub_180002820.c)
 *     sub_180002AB8 @ 0x180002AB8 (sub_180002AB8.c)
 *     sub_180002B34 @ 0x180002B34 (sub_180002B34.c)
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_1800030A4 @ 0x1800030A4 (sub_1800030A4.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180013F34 @ 0x180013F34 (sub_180013F34.c)
 *     sub_1800158D8 @ 0x1800158D8 (sub_1800158D8.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     IsWellKnownSid @ 0x18005B060 (IsWellKnownSid.c)
 *     sub_1800626AC @ 0x1800626AC (sub_1800626AC.c)
 *     GetAce @ 0x18006CC00 (GetAce.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_18015F948 @ 0x18015F948 (sub_18015F948.c)
 *     sub_18015F974 @ 0x18015F974 (sub_18015F974.c)
 */

__int64 __fastcall sub_180002590(const WCHAR *a1, unsigned int a2, __int64 a3, char a4)
{
  DWORD v4; // r14d
  char *FileW; // rbx
  int v7; // eax
  unsigned int v8; // edi
  WCHAR *v9; // rbx
  DWORD NamedSecurityInfoW; // edi
  void *AceCount; // r15
  HLOCAL **v12; // rax
  HLOCAL *v13; // r12
  HLOCAL v14; // rcx
  unsigned int v15; // esi
  int v16; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rax
  unsigned int v21; // ebx
  WCHAR *v22; // rcx
  unsigned int v23; // eax
  void *v24; // rcx
  int v25; // eax
  __int64 v26; // r9
  HLOCAL v27; // rdi
  int v28; // eax
  unsigned int v29; // esi
  HLOCAL hMem; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pObjectName; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pAce; // [rsp+50h] [rbp-30h] BYREF
  PACL ppDacl; // [rsp+58h] [rbp-28h] BYREF
  HLOCAL v34; // [rsp+60h] [rbp-20h] BYREF
  HLOCAL *p_hMem; // [rsp+68h] [rbp-18h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+70h] [rbp-10h] BYREF
  char v37; // [rsp+78h] [rbp-8h]
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = 0;
  pObjectName = 0LL;
  if ( a4 )
  {
    sub_180002F8C(&v34, a1, -1LL);
    sub_180024FB8(&pObjectName, v34);
    v9 = (WCHAR *)pObjectName;
    if ( pObjectName )
      goto LABEL_7;
    v21 = -2147024882;
    sub_180013598(retaddr, 101LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", 2147942414LL);
    return v21;
  }
  FileW = (char *)CreateFileW(a1, 0, 7u, 0LL, 3u, 0x80u, 0LL);
  v34 = FileW;
  if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v21 = sub_180139DD0(retaddr, 107LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp");
    sub_180013F34(&v34);
    return v21;
  }
  v7 = sub_180002AB8(FileW, &pObjectName);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_180013598(retaddr, 108LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", (unsigned int)v7);
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
    v22 = (WCHAR *)pObjectName;
    if ( pObjectName )
LABEL_38:
      LocalFree(v22);
    return v8;
  }
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  v9 = (WCHAR *)pObjectName;
LABEL_7:
  ppDacl = 0LL;
  hMem = 0LL;
  p_hMem = &hMem;
  ppSecurityDescriptor = 0LL;
  v37 = 1;
  NamedSecurityInfoW = GetNamedSecurityInfoW(v9, SE_FILE_OBJECT, 4u, 0LL, 0LL, &ppDacl, 0LL, &ppSecurityDescriptor);
  if ( v37 )
    sub_1800626AC(p_hMem, ppSecurityDescriptor);
  if ( NamedSecurityInfoW )
  {
    v8 = sub_180012D84(retaddr, 114LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", NamedSecurityInfoW);
    goto LABEL_44;
  }
  if ( ppDacl )
  {
    AceCount = (void *)ppDacl->AceCount;
    v12 = (HLOCAL **)sub_180002820(&v34, AceCount);
    ppSecurityDescriptor = AceCount;
    v13 = *v12;
    *v12 = 0LL;
    v14 = v34;
    p_hMem = v13;
    v34 = 0LL;
    if ( v14 )
      LocalFree(v14);
    v15 = 0;
    if ( !(_DWORD)AceCount )
    {
LABEL_70:
      v23 = sub_180012D84(retaddr, 152LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", 1168LL);
LABEL_42:
      v8 = v23;
      goto LABEL_43;
    }
    do
    {
      pAce = 0LL;
      if ( !GetAce(ppDacl, v4, &pAce) )
      {
        v23 = sub_180139DD0(retaddr, 124LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp");
        goto LABEL_42;
      }
      if ( *(_BYTE *)pAce == 9
        && IsWellKnownSid((char *)pAce + 8, WinBuiltinUsersSid)
        && (*((_DWORD *)pAce + 1) & 0x1200A0) == 0x1200A0 )
      {
        pObjectName = 0LL;
        v18 = sub_1800030A4(&pAce, &pObjectName);
        v8 = v18;
        if ( v18 < 0 )
        {
          sub_180013598(retaddr, 137LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", (unsigned int)v18);
          goto LABEL_50;
        }
        v34 = 0LL;
        v19 = sub_180002B34(pObjectName, &v34);
        v8 = v19;
        if ( v19 < 0 )
        {
          sub_180013598(retaddr, 141LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", (unsigned int)v19);
          if ( v34 )
            LocalFree(v34);
LABEL_50:
          v24 = (void *)pObjectName;
LABEL_52:
          if ( v24 )
            LocalFree(v24);
LABEL_43:
          sub_18015F948(&p_hMem);
LABEL_44:
          sub_1800158D8(&hMem);
          if ( v9 )
          {
            v22 = v9;
            goto LABEL_38;
          }
          return v8;
        }
        if ( v34 )
        {
          v20 = v15++;
          v13[v20] = v34;
        }
        if ( pObjectName )
          LocalFree((HLOCAL)pObjectName);
      }
      ++v4;
    }
    while ( v4 < (unsigned int)AceCount );
    if ( !v15 )
      goto LABEL_70;
    if ( v15 <= 1 )
    {
      v16 = sub_180022D30(a3, a2, *v13);
      v8 = v16;
      if ( v16 < 0 )
      {
        sub_180013598(retaddr, 167LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", (unsigned int)v16);
        goto LABEL_43;
      }
      LocalFree(v13);
      if ( hMem )
        LocalFree(hMem);
      goto LABEL_22;
    }
    if ( a4 )
    {
      sub_180013598(retaddr, 158LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", 2147943568LL);
      sub_18015F948(&p_hMem);
      goto LABEL_56;
    }
    v34 = 0LL;
    v25 = sub_18015F974(v9, &v34);
    v8 = v25;
    if ( v25 < 0 )
    {
      sub_180013598(retaddr, 162LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", (unsigned int)v25);
      v24 = v34;
      goto LABEL_52;
    }
    v27 = v34;
    LOBYTE(v26) = 1;
    v28 = sub_180002590(v34, a2, a3, v26);
    v29 = v28;
    if ( v28 >= 0 )
    {
      if ( v27 )
        LocalFree(v27);
      sub_18015F948(&p_hMem);
      sub_1800158D8(&hMem);
LABEL_22:
      if ( v9 )
        LocalFree(v9);
      return 0LL;
    }
    sub_180013598(retaddr, 163LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", (unsigned int)v28);
    if ( v27 )
      LocalFree(v27);
    sub_18015F948(&p_hMem);
    sub_1800158D8(&hMem);
    if ( v9 )
      LocalFree(v9);
    return v29;
  }
  else
  {
    sub_180013598(retaddr, 116LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", 2147943568LL);
LABEL_56:
    sub_1800158D8(&hMem);
    if ( v9 )
      LocalFree(v9);
    return 2147943568LL;
  }
}
