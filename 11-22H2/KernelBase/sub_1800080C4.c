/*
 * XREFs of sub_1800080C4 @ 0x1800080C4
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 * Callees:
 *     EqualSid @ 0x180008A50 (EqualSid.c)
 *     sub_180008E68 @ 0x180008E68 (sub_180008E68.c)
 *     sub_180008EA0 @ 0x180008EA0 (sub_180008EA0.c)
 *     sub_180008F64 @ 0x180008F64 (sub_180008F64.c)
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 *     sub_18000E844 @ 0x18000E844 (sub_18000E844.c)
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_18000EBC8 @ 0x18000EBC8 (sub_18000EBC8.c)
 *     sub_18000EC48 @ 0x18000EC48 (sub_18000EC48.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     GetPackageStatus @ 0x18001C300 (GetPackageStatus.c)
 *     GetPackageStatusForUser @ 0x18001C730 (GetPackageStatusForUser.c)
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     sub_180021CC4 @ 0x180021CC4 (sub_180021CC4.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B6CD4 @ 0x1800B6CD4 (sub_1800B6CD4.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18015383C @ 0x18015383C (sub_18015383C.c)
 *     sub_180162C78 @ 0x180162C78 (sub_180162C78.c)
 */

__int64 __fastcall sub_1800080C4(HANDLE TokenHandle, __int64 a2, __int64 a3, __int64 a4, volatile signed __int32 **a5)
{
  HANDLE v5; // r13
  int v6; // eax
  unsigned int v7; // r15d
  PVOID v8; // rsi
  char *v9; // rdi
  void *v10; // r14
  _QWORD *v11; // r12
  __int64 v12; // rdx
  PVOID *v13; // rbx
  int v14; // eax
  unsigned int PackageStatusForUser; // eax
  PVOID *v16; // r15
  int v17; // r13d
  int v18; // eax
  unsigned int v19; // r13d
  int v20; // eax
  char v21; // dl
  unsigned int v22; // ecx
  bool v23; // zf
  void *v24; // rsi
  char *v25; // rsi
  __int64 v26; // r13
  int v27; // eax
  __int64 v28; // rcx
  unsigned int PackageStatus; // eax
  volatile signed __int32 *v30; // r15
  int v31; // eax
  unsigned int v32; // eax
  PSID *v33; // rax
  PVOID *v34; // rax
  char v35; // al
  __int64 v36; // r8
  PVOID v37; // rdx
  HANDLE v38; // rcx
  int v39; // eax
  unsigned int v40; // r12d
  volatile signed __int32 **v41; // rax
  volatile signed __int32 *v42; // rax
  PVOID v43; // rsi
  void *v44; // r15
  HKEY *v45; // rbx
  HKEY v46; // rcx
  HKEY v47; // rcx
  signed int LastError; // eax
  PVOID *v50; // rcx
  __int64 v51; // rdx
  NTSTATUS v52; // r13d
  PVOID v53; // rcx
  void *v54; // rcx
  ULONG v55; // eax
  ULONG v56; // r15d
  void *v57; // rcx
  void *v58; // rcx
  PVOID v59; // rdx
  NTSTATUS v60; // esi
  void *v61; // rcx
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL v63; // [rsp+68h] [rbp-98h] BYREF
  HLOCAL v64; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-88h] BYREF
  PSID Sid; // [rsp+80h] [rbp-80h] BYREF
  __int16 v67; // [rsp+88h] [rbp-78h] BYREF
  int v68; // [rsp+8Ah] [rbp-76h] BYREF
  unsigned __int8 v69; // [rsp+8Eh] [rbp-72h]
  int v70; // [rsp+90h] [rbp-70h]
  HANDLE TokenHandlea; // [rsp+98h] [rbp-68h] BYREF
  __int128 v72; // [rsp+A0h] [rbp-60h] BYREF
  int v73; // [rsp+B0h] [rbp-50h]
  unsigned int v74; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v75; // [rsp+BCh] [rbp-44h] BYREF
  unsigned int v76; // [rsp+C0h] [rbp-40h] BYREF
  PVOID v77[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v78; // [rsp+D8h] [rbp-28h]
  PVOID v79; // [rsp+E0h] [rbp-20h] BYREF
  int v80; // [rsp+E8h] [rbp-18h] BYREF
  int v81; // [rsp+ECh] [rbp-14h] BYREF
  int v82; // [rsp+F0h] [rbp-10h] BYREF
  int v83; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v84; // [rsp+F8h] [rbp-8h]
  int v85; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v86; // [rsp+100h] [rbp+0h]
  char SystemInformation[4]; // [rsp+104h] [rbp+4h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+108h] [rbp+8h] BYREF
  ULONG ReturnLength; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned __int64 v90; // [rsp+110h] [rbp+10h]
  HANDLE v91; // [rsp+118h] [rbp+18h]
  PVOID v92; // [rsp+120h] [rbp+20h] BYREF
  PVOID v93; // [rsp+128h] [rbp+28h] BYREF
  void *v94; // [rsp+130h] [rbp+30h] BYREF
  char *v95; // [rsp+138h] [rbp+38h]
  __int64 v96; // [rsp+140h] [rbp+40h]
  __int64 v97; // [rsp+148h] [rbp+48h]
  ULONG v98; // [rsp+150h] [rbp+50h] BYREF
  volatile signed __int32 **v99; // [rsp+158h] [rbp+58h]
  int v100; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v101; // [rsp+168h] [rbp+68h]
  _UNICODE_STRING UnicodeString; // [rsp+170h] [rbp+70h] BYREF
  _BYTE CapabilitySid[80]; // [rsp+180h] [rbp+80h] BYREF
  char CapabilityGroupSid[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  PSID TokenInformation[10]; // [rsp+220h] [rbp+120h] BYREF
  void *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v97 = a4;
  v91 = TokenHandle;
  v99 = a5;
  v5 = TokenHandle;
  TokenHandlea = 0LL;
  *(_DWORD *)(a4 + 4) = 200;
  if ( !TokenHandle )
  {
    if ( !OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &TokenHandlea) )
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_123;
    }
    v5 = TokenHandlea;
    v91 = TokenHandlea;
  }
  v73 = 0;
  v78 = 0;
  v68 = 0;
  v67 = 0;
  v72 = 0LL;
  *(_OWORD *)v77 = 0LL;
  v6 = sub_180008F64(
         v5,
         (__int64)v77,
         (__int64)&v68 + 1,
         (__int64)&v68 + 2,
         (__int64)&v68 + 3,
         (__int64)&v68,
         (__int64)&v67,
         (__int64)&v67 + 1);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_180013598(
      retaddr,
      696LL,
      "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (unsigned int)v6);
LABEL_122:
    sub_180088AD4(v77);
    sub_180088AD4(&v72);
    goto LABEL_123;
  }
  if ( !(_DWORD)v72 )
  {
    *a5 = 0LL;
    sub_180088AD4(v77);
    sub_180088AD4(&v72);
    v7 = 0;
LABEL_123:
    sub_1800B6CD4(&TokenHandlea);
    return v7;
  }
  v79 = 0LL;
  Sid = 0LL;
  v100 = 0;
  v90 = 0LL;
  v8 = 0LL;
  v101 = 0LL;
  v9 = 0LL;
  P = 0LL;
  v10 = 0LL;
  v70 = 0;
  v80 = 0;
  v83 = 0;
  v82 = 0;
  v63 = 0LL;
  v74 = 0;
  v64 = 0LL;
  v75 = 0;
  hMem = 0LL;
  v76 = 0;
  v81 = 0;
  v92 = 0LL;
  sub_18000EB5C(96LL, &v92);
  v11 = v92;
  if ( !v92 )
  {
    v7 = -2147024882;
    sub_180013598(
      retaddr,
      727LL,
      "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      2147942414LL);
    v61 = 0LL;
    goto LABEL_120;
  }
  memset(v92, 0, 0x60uLL);
  v93 = 0LL;
  sub_18000EB5C(24LL, &v93);
  v13 = (PVOID *)v93;
  if ( !v93 )
  {
    v7 = -2147024882;
    sub_180013598(
      retaddr,
      730LL,
      "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      2147942414LL);
    v50 = 0LL;
    goto LABEL_118;
  }
  *(_OWORD *)v93 = 0LL;
  v13[2] = 0LL;
  v14 = sub_18000EBC8(v5, v12, &P);
  v7 = v14;
  if ( v14 < 0 )
  {
    sub_180013598(
      retaddr,
      733LL,
      "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (unsigned int)v14);
LABEL_77:
    v50 = v13;
LABEL_118:
    AppXFreeMemory_0(v50);
    v61 = v11;
LABEL_120:
    AppXFreeMemory_0(v61);
    LocalFree(hMem);
    LocalFree(v64);
    LocalFree(v63);
    sub_180162C78(&P);
    AppXFreeMemory_0(0LL);
    AppXFreeMemory_0(0LL);
    sub_18015383C(&Sid);
    v58 = 0LL;
    goto LABEL_121;
  }
  v69 = v67;
  if ( (_BYTE)v67 )
  {
    v16 = v13 + 1;
    goto LABEL_12;
  }
  PackageStatusForUser = GetPackageStatusForUser(v5, *((_QWORD *)&v72 + 1), &v82);
  if ( PackageStatusForUser )
  {
    v7 = sub_180012D84(
           retaddr,
           736LL,
           "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
           PackageStatusForUser);
    goto LABEL_77;
  }
  v16 = v13 + 1;
  v17 = sub_18000EC48(
          (_DWORD)P,
          (unsigned int)&v72,
          (unsigned int)&v100,
          (_DWORD)v13,
          (__int64)&v80,
          (__int64)(v13 + 1),
          (__int64)(v13 + 2));
  if ( v17 < 0 )
  {
    v51 = 744LL;
LABEL_80:
    sub_180013598(
      retaddr,
      v51,
      "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (unsigned int)v17);
LABEL_81:
    AppXFreeMemory_0(v13);
    AppXFreeMemory_0(v11);
    LocalFree(hMem);
    LocalFree(v64);
    LocalFree(v63);
    sub_180162C78(&P);
    AppXFreeMemory_0(0LL);
    AppXFreeMemory_0(0LL);
    sub_18015383C(&Sid);
    AppXFreeMemory_0(0LL);
    sub_180088AD4(v77);
    sub_180088AD4(&v72);
    v7 = v17;
    goto LABEL_123;
  }
  v17 = sub_180008EA0(P, &v72, &v83);
  if ( v17 < 0 )
  {
    v51 = 748LL;
    goto LABEL_80;
  }
  v90 = v101;
  v70 = v80;
LABEL_12:
  v96 = *((_QWORD *)&v72 + 1);
  v18 = QueryApplicationCapabilitiesEx(*((_QWORD *)&v72 + 1), &v63, &v74, &v64, &v75, &hMem, &v76, 0LL, &v81, &Sid, 0LL);
  v19 = v18;
  if ( v18 != -2147024444 )
  {
    if ( v18 < 0 )
    {
      AppXFreeMemory_0(v13);
      AppXFreeMemory_0(v11);
      LocalFree(hMem);
      LocalFree(v64);
      LocalFree(v63);
      sub_180162C78(&P);
      AppXFreeMemory_0(0LL);
      AppXFreeMemory_0(0LL);
      sub_18015383C(&Sid);
      AppXFreeMemory_0(0LL);
      sub_180088AD4(v77);
      sub_180088AD4(&v72);
      sub_1800B6CD4(&TokenHandlea);
      return v19;
    }
    if ( *v16 )
    {
      AppXFreeMemory_0(*v16);
      *v16 = 0LL;
    }
    v20 = v70;
    v21 = HIBYTE(v67);
    if ( v81 == 2 )
      v20 = 1;
    v70 = v20;
    v80 = v20;
    v22 = v75 + v76 + (HIBYTE(v67) != 0);
    v23 = v74 + v22 == 0;
    *((_DWORD *)v13 + 4) = v74 + v22;
    if ( !v23 )
    {
      v17 = sub_18000E844((_DWORD)v16, (_DWORD)v63, v74, (_DWORD)v64, v75, (__int64)hMem, v76, v21);
      sub_180021CC4(v63, v74);
      sub_180021CC4(v64, v75);
      sub_180021CC4(hMem, v76);
      if ( v17 < 0 )
      {
        if ( *v16 )
          AppXFreeMemory_0(*v16);
        if ( *v13 )
          AppXFreeMemory_0(*v13);
        goto LABEL_81;
      }
    }
  }
  if ( !v69 )
  {
    v24 = (void *)v90;
    if ( v90 )
    {
      AppXFreeMemory_0(0LL);
      v10 = v24;
    }
    sub_180008E68(&v79, *v13);
    v25 = (char *)*v16;
    if ( *v16 )
    {
      AppXFreeMemory_0(0LL);
      v9 = v25;
    }
    v8 = v79;
  }
  v26 = v97;
  v27 = v82;
  *(_DWORD *)(v97 + 4) = 300;
  if ( (v27 & 0x20) != 0 )
    goto LABEL_88;
  if ( (v27 & 0x800) != 0 )
  {
LABEL_89:
    AppXFreeMemory_0(v13);
    AppXFreeMemory_0(v11);
    LocalFree(hMem);
    LocalFree(v64);
    LocalFree(v63);
    sub_180162C78(&P);
    AppXFreeMemory_0(v10);
    AppXFreeMemory_0(v9);
    sub_18015383C(&Sid);
    AppXFreeMemory_0(v8);
    sub_180088AD4(v77);
    sub_180088AD4(&v72);
    v7 = -2147009265;
    goto LABEL_123;
  }
  if ( (v27 & 0x4000307) != 0 )
  {
LABEL_90:
    AppXFreeMemory_0(v13);
    AppXFreeMemory_0(v11);
    LocalFree(hMem);
    LocalFree(v64);
    LocalFree(v63);
    sub_180162C78(&P);
    AppXFreeMemory_0(v10);
    AppXFreeMemory_0(v9);
    sub_18015383C(&Sid);
    AppXFreeMemory_0(v8);
    sub_180088AD4(v77);
    sub_180088AD4(&v72);
    v7 = -2147009284;
    goto LABEL_123;
  }
  if ( (v27 & 0x98) != 0 )
  {
LABEL_91:
    AppXFreeMemory_0(v13);
    AppXFreeMemory_0(v11);
    LocalFree(hMem);
    LocalFree(v64);
    LocalFree(v63);
    sub_180162C78(&P);
    AppXFreeMemory_0(v10);
    AppXFreeMemory_0(v9);
    sub_18015383C(&Sid);
    AppXFreeMemory_0(v8);
    sub_180088AD4(v77);
    sub_180088AD4(&v72);
    v7 = -2147009190;
    goto LABEL_123;
  }
  v28 = v96;
  *(_DWORD *)(v26 + 4) = 400;
  PackageStatus = GetPackageStatus(v28, &v85);
  if ( PackageStatus )
  {
    v7 = sub_180012D84(
           retaddr,
           874LL,
           "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
           PackageStatus);
    goto LABEL_102;
  }
  if ( (v85 & 0x80000) != 0 )
  {
LABEL_88:
    AppXFreeMemory_0(v13);
    AppXFreeMemory_0(v11);
    LocalFree(hMem);
    LocalFree(v64);
    LocalFree(v63);
    sub_180162C78(&P);
    AppXFreeMemory_0(v10);
    AppXFreeMemory_0(v9);
    sub_18015383C(&Sid);
    AppXFreeMemory_0(v8);
    sub_180088AD4(v77);
    sub_180088AD4(&v72);
    v7 = -2147009280;
    goto LABEL_123;
  }
  if ( (v85 & 0x400000) != 0 )
    goto LABEL_89;
  if ( (v85 & 0x4000347) != 0 )
    goto LABEL_90;
  if ( (v85 & 0x98) != 0 )
    goto LABEL_91;
  v23 = (_BYTE)v68 == 0;
  *(_DWORD *)(v26 + 4) = 500;
  if ( !v23 )
  {
    ReturnLength = 76;
    v52 = NtQueryInformationToken(v91, TokenAppContainerSid, TokenInformation, 0x4Cu, &ReturnLength);
    if ( v52 >= 0 )
    {
      v52 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
      if ( v52 >= 0 )
      {
        v53 = *v13;
        if ( AppContainerSidType == ChildAppContainerSidType )
        {
          if ( RtlIsParentOfChildAppContainer(v53, TokenInformation[0]) )
          {
            *((_DWORD *)v13 + 4) = 0;
            *v16 = 0LL;
            AppXFreeMemory_0(v9);
            v9 = 0LL;
            v55 = RtlLengthSid(TokenInformation[0]);
            v94 = 0LL;
            v56 = v55;
            sub_18000EB5C(v55, &v94);
            v57 = v94;
            *v13 = v94;
            if ( v57 )
            {
              AppXFreeMemory_0(v8);
              v59 = *v13;
              v79 = 0LL;
              sub_180008E68(&v79, v59);
              v60 = RtlCopySid(v56, *v13, TokenInformation[0]);
              if ( v60 < 0 )
              {
                AppXFreeMemory_0(v13);
                AppXFreeMemory_0(v11);
                LocalFree(hMem);
                LocalFree(v64);
                LocalFree(v63);
                sub_180162C78(&P);
                AppXFreeMemory_0(v10);
                AppXFreeMemory_0(0LL);
                sub_18015383C(&Sid);
                AppXFreeMemory_0(v79);
                sub_180088AD4(v77);
                sub_180088AD4(&v72);
                sub_1800B6CD4(&TokenHandlea);
                return v60 | 0x10000000u;
              }
              v8 = v79;
              goto LABEL_36;
            }
            v7 = -2147024882;
            sub_180013598(
              retaddr,
              943LL,
              "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              2147942414LL);
            AppXFreeMemory_0(v13);
            AppXFreeMemory_0(v11);
            LocalFree(hMem);
            LocalFree(v64);
            LocalFree(v63);
            sub_180162C78(&P);
            AppXFreeMemory_0(v10);
            v54 = 0LL;
            goto LABEL_105;
          }
          v7 = -2147418113;
        }
        else
        {
          if ( RtlEqualSid(v53, TokenInformation[0]) )
            goto LABEL_36;
          v7 = -2147024809;
        }
LABEL_102:
        AppXFreeMemory_0(v13);
        AppXFreeMemory_0(v11);
        LocalFree(hMem);
        LocalFree(v64);
        LocalFree(v63);
        sub_180162C78(&P);
        AppXFreeMemory_0(v10);
        v54 = v9;
LABEL_105:
        AppXFreeMemory_0(v54);
        sub_18015383C(&Sid);
        v58 = v8;
LABEL_121:
        AppXFreeMemory_0(v58);
        goto LABEL_122;
      }
    }
    AppXFreeMemory_0(v13);
    AppXFreeMemory_0(v11);
    LocalFree(hMem);
    LocalFree(v64);
    LocalFree(v63);
    sub_180162C78(&P);
    AppXFreeMemory_0(v10);
    AppXFreeMemory_0(v9);
    sub_18015383C(&Sid);
    AppXFreeMemory_0(v8);
    sub_180088AD4(v77);
    sub_180088AD4(&v72);
    sub_1800B6CD4(&TokenHandlea);
    return v52 | 0x10000000u;
  }
LABEL_36:
  *((_BYTE *)v11 + 80) &= ~1u;
  v30 = (volatile signed __int32 *)v11;
  v31 = v70;
  if ( *v13 )
  {
    if ( v70 )
    {
LABEL_66:
      v34 = 0LL;
      goto LABEL_47;
    }
    if ( v9 )
    {
      if ( !v83
        || NtQuerySystemInformation(SystemSecurityModelInformation, SystemInformation, 4u, &v98) < 0
        || (SystemInformation[0] & 2) == 0 )
      {
        *(_DWORD *)&UnicodeString.Length = 1703960;
        UnicodeString.Buffer = L"protectedApp";
        if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid) < 0 )
          goto LABEL_45;
        v32 = *((_DWORD *)v13 + 4);
        v84 = 0;
        v86 = v32;
        if ( !v32 )
          goto LABEL_45;
        v33 = (PSID *)v9;
        v95 = v9;
        while ( !EqualSid(*v33, CapabilitySid) )
        {
          v33 = (PSID *)(v95 + 16);
          ++v84;
          v95 += 16;
          if ( v84 >= v86 )
            goto LABEL_45;
        }
        *((_BYTE *)v11 + 80) |= 1u;
      }
      v31 = v70;
    }
  }
  if ( v31 )
    goto LABEL_66;
LABEL_45:
  if ( !BYTE1(v68) )
    goto LABEL_66;
  v34 = v13;
LABEL_47:
  *v11 = v34;
  v23 = HIBYTE(v68) == 0;
  v11[2] = v90 & -(__int64)(BYTE2(v68) != 0);
  if ( !v23 || v70 )
    v35 = 4;
  else
    v35 = 0;
  *((_BYTE *)v11 + 80) &= ~4u;
  *((_BYTE *)v11 + 80) |= v35;
  v36 = v69;
  v37 = v77[1];
  v38 = v91;
  v11[3] = v96;
  *(_DWORD *)(v97 + 4) = 600;
  v39 = sub_180009410(v38, v37, v36, v11);
  v40 = v39;
  if ( v39 < 0 )
  {
    sub_180013598(
      retaddr,
      1015LL,
      "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (unsigned int)v39);
    AppXFreeMemory_0(v13);
    AppXFreeMemory_0((PVOID)v30);
    LocalFree(hMem);
    LocalFree(v64);
    LocalFree(v63);
    sub_180162C78(&P);
    AppXFreeMemory_0(v10);
    AppXFreeMemory_0(v9);
    sub_18015383C(&Sid);
    AppXFreeMemory_0(v8);
    sub_180088AD4(v77);
    sub_180088AD4(&v72);
    sub_1800B6CD4(&TokenHandlea);
    return v40;
  }
  else
  {
    v41 = v99;
    *v99 = v30;
    _InterlockedAdd(v30 + 12, 1u);
    v42 = *v41;
    if ( *(_QWORD *)v42 )
    {
      v43 = 0LL;
      v9 = 0LL;
      v13 = 0LL;
    }
    else
    {
      v43 = v79;
    }
    v44 = 0LL;
    if ( !*((_QWORD *)v42 + 2) )
      v44 = v10;
    AppXFreeMemory_0(v13);
    AppXFreeMemory_0(0LL);
    LocalFree(hMem);
    LocalFree(v64);
    LocalFree(v63);
    v45 = (HKEY *)P;
    if ( P )
    {
      AppXFreeMemory_0(*((PVOID *)P + 1));
      v46 = v45[3];
      v45[1] = 0LL;
      AppXFreeMemory_0(v46);
      v47 = *v45;
      v45[3] = 0LL;
      *((_DWORD *)v45 + 4) = 0;
      if ( (unsigned __int64)v47 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v47);
      AppXFreeMemory_0(v45);
    }
    AppXFreeMemory_0(v44);
    AppXFreeMemory_0(v9);
    if ( Sid )
      RtlFreeSid(Sid);
    AppXFreeMemory_0(v43);
    if ( v77[1] )
      AppXFreeMemory_0(v77[1]);
    if ( (char *)TokenHandlea - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(TokenHandlea);
    return 0LL;
  }
}
