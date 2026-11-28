/*
 * XREFs of sub_180168A88 @ 0x180168A88
 * Callers:
 *     sub_180002884 @ 0x180002884 (sub_180002884.c)
 *     sub_180166C20 @ 0x180166C20 (sub_180166C20.c)
 * Callees:
 *     sub_180002DE0 @ 0x180002DE0 (sub_180002DE0.c)
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_180003454 @ 0x180003454 (sub_180003454.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800136D0 @ 0x1800136D0 (sub_1800136D0.c)
 *     sub_180013AB8 @ 0x180013AB8 (sub_180013AB8.c)
 *     sub_180013CBC @ 0x180013CBC (sub_180013CBC.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     PathAllocCombine_0 @ 0x1800247A8 (PathAllocCombine_0.c)
 *     sub_180024F30 @ 0x180024F30 (sub_180024F30.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     sub_180025970 @ 0x180025970 (sub_180025970.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 *     sub_180026744 @ 0x180026744 (sub_180026744.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 *     PathCchRemoveFileSpec @ 0x18004AC00 (PathCchRemoveFileSpec.c)
 *     sub_18008A554 @ 0x18008A554 (sub_18008A554.c)
 *     sub_1800B8E50 @ 0x1800B8E50 (sub_1800B8E50.c)
 *     sub_18015383C @ 0x18015383C (sub_18015383C.c)
 *     sub_180158530 @ 0x180158530 (sub_180158530.c)
 *     sub_180166A64 @ 0x180166A64 (sub_180166A64.c)
 *     sub_180167568 @ 0x180167568 (sub_180167568.c)
 *     sub_1801682F0 @ 0x1801682F0 (sub_1801682F0.c)
 *     sub_18016872C @ 0x18016872C (sub_18016872C.c)
 *     sub_1801698AC @ 0x1801698AC (sub_1801698AC.c)
 *     sub_18016AA80 @ 0x18016AA80 (sub_18016AA80.c)
 *     sub_18016AFD0 @ 0x18016AFD0 (sub_18016AFD0.c)
 *     sub_18016B0E4 @ 0x18016B0E4 (sub_18016B0E4.c)
 *     sub_18016B178 @ 0x18016B178 (sub_18016B178.c)
 */

__int64 __fastcall sub_180168A88(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // edx
  __int64 v11; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // edx
  int v16; // eax
  WCHAR *v17; // rdi
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  int v21; // edx
  __int64 v22; // rdx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  HRESULT v26; // eax
  PWSTR v27; // rbx
  WCHAR *v28; // rsi
  int v29; // r14d
  int v30; // ecx
  __int64 v31; // r15
  bool v32; // al
  __int64 v33; // rcx
  __int64 v34; // r9
  int v35; // eax
  HLOCAL v36; // rcx
  __int64 v37; // rcx
  int v38; // edx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  PWSTR v43; // r14
  int v44; // eax
  void *v45; // r8
  int v46; // r15d
  __int64 v47; // rcx
  __int64 v48; // rcx
  HLOCAL v49; // r15
  int v50; // eax
  unsigned int v51; // r13d
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // edx
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  int v60; // edx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // [rsp+38h] [rbp-D0h] BYREF
  bool v65; // [rsp+40h] [rbp-C8h] BYREF
  char v66; // [rsp+41h] [rbp-C7h] BYREF
  _BYTE v67[6]; // [rsp+42h] [rbp-C6h] BYREF
  __int64 v68; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v69; // [rsp+50h] [rbp-B8h]
  __int64 v70; // [rsp+58h] [rbp-B0h]
  HLOCAL hMem; // [rsp+60h] [rbp-A8h] BYREF
  PWSTR ppszPathOut; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v73; // [rsp+70h] [rbp-98h] BYREF
  __int64 v74; // [rsp+78h] [rbp-90h] BYREF
  __int64 v75; // [rsp+80h] [rbp-88h]
  __int64 v76; // [rsp+88h] [rbp-80h] BYREF
  HLOCAL v77; // [rsp+90h] [rbp-78h] BYREF
  __int128 v78; // [rsp+98h] [rbp-70h] BYREF
  __int64 v79; // [rsp+A8h] [rbp-60h]
  __int64 v80; // [rsp+B0h] [rbp-58h]
  __int64 v81; // [rsp+B8h] [rbp-50h]
  __int64 v82; // [rsp+C0h] [rbp-48h]
  __int64 v83; // [rsp+C8h] [rbp-40h]
  __int64 v84; // [rsp+D0h] [rbp-38h]
  __int128 v85; // [rsp+D8h] [rbp-30h]
  int v86; // [rsp+E8h] [rbp-20h]
  PWSTR pszPath; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v88; // [rsp+100h] [rbp-8h] BYREF
  __int128 v89; // [rsp+108h] [rbp+0h] BYREF
  __int128 v90; // [rsp+118h] [rbp+10h]
  __int64 v91; // [rsp+128h] [rbp+20h]
  __int128 v92; // [rsp+138h] [rbp+30h] BYREF
  __int64 v93; // [rsp+148h] [rbp+40h]
  __int128 v94; // [rsp+150h] [rbp+48h]
  __int64 v95; // [rsp+160h] [rbp+58h]
  __int64 v96; // [rsp+168h] [rbp+60h]
  __int64 v97; // [rsp+170h] [rbp+68h]
  __int128 v98; // [rsp+178h] [rbp+70h]
  int v99; // [rsp+188h] [rbp+80h]
  char *v100; // [rsp+1A8h] [rbp+A0h]
  _UNKNOWN *retaddr; // [rsp+1E0h] [rbp+D8h]

  LOBYTE(v75) = 1;
  v73 = &v64;
  v64 = 0LL;
  v74 = 0LL;
  v8 = SRCacheManager_Open(0LL, &v74);
  if ( (_BYTE)v75 )
  {
    v9 = *v73;
    *v73 = v74;
    if ( v9 )
      SRCacheManager_Close(v9);
  }
  if ( v8 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      165,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v8);
    v10 = 332;
LABEL_6:
    sub_180013598(
      (int)retaddr,
      v10,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      v8);
LABEL_7:
    v11 = v64;
    v64 = 0LL;
    if ( v11 )
      SRCacheManager_Close(v11);
    return (unsigned int)v8;
  }
  v88 = 0LL;
  v8 = sub_180013CBC(&v64, a3, &v88);
  if ( v8 < 0 )
  {
    v10 = 334;
    goto LABEL_6;
  }
  if ( !v88 )
  {
    v8 = -2147024809;
    v10 = 335;
    goto LABEL_6;
  }
  v68 = 0LL;
  LODWORD(v69) = 0;
  v70 = 0LL;
  v13 = sub_180013AB8((__int64)&v64, v88, (__int64)&v68);
  v8 = v13;
  if ( v13 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      339,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      v13);
LABEL_16:
    v14 = v68;
    v68 = 0LL;
    if ( v14 )
      SRCacheContext_Close(v14);
    goto LABEL_7;
  }
  v79 = 0LL;
  v78 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0;
  v66 = 0;
  v8 = sub_180024F30((__int64)&v68, 1853, (int)&v78, &v66);
  if ( v8 < 0 )
  {
    v15 = 352;
    goto LABEL_20;
  }
  v76 = 0LL;
  v8 = sub_180026744((__int64)&v64, a2, (__int64)&v76);
  if ( v8 < 0 )
  {
    v15 = 355;
    goto LABEL_20;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v66 )
        {
          sub_1800266CC(&v78);
          v63 = v68;
          v68 = 0LL;
          if ( v63 )
            SRCacheContext_Close(v63);
          v42 = v64;
          v64 = 0LL;
          goto LABEL_177;
        }
        if ( (v80 & 0x21) != 0 )
        {
          v65 = 0;
          v8 = sub_1800136D0((__int64)&v64, v76, v78, &v65);
          if ( v8 < 0 )
          {
            v15 = 364;
LABEL_20:
            sub_180013598(
              (int)retaddr,
              v15,
              (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
              v8);
LABEL_21:
            sub_1800266CC(&v78);
            goto LABEL_16;
          }
          if ( v65 )
            break;
        }
LABEL_68:
        LODWORD(v69) = v69 + 1;
        v8 = sub_180024F30((__int64)&v68, 1853, (int)&v78, &v66);
        if ( v8 < 0 )
        {
          v15 = 487;
          goto LABEL_20;
        }
      }
      *(_DWORD *)(a4 + 548) = 0;
      hMem = 0LL;
      if ( a1 )
        break;
      if ( (int)sub_18016872C(*(PCWSTR *)(a4 + 576), (__int64)&v64, (__int64)&v78, v76, *(_DWORD *)(a4 + 604), &hMem) >= 0 )
        goto LABEL_34;
      LODWORD(v69) = v69 + 1;
      v16 = sub_180024F30((__int64)&v68, 1853, (int)&v78, &v66);
      v8 = v16;
      if ( v16 < 0 )
      {
        sub_180013598(
          (int)retaddr,
          379,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          v16);
        v36 = hMem;
        if ( !hMem )
          goto LABEL_21;
        goto LABEL_71;
      }
      if ( hMem )
        LocalFree(hMem);
    }
    sub_180002F8C(&v77, a1, 0xFFFFFFFFFFFFFFFFuLL);
    sub_180024FB8(&hMem, v77);
    v77 = 0LL;
LABEL_34:
    v17 = (WCHAR *)hMem;
    if ( !hMem )
    {
      sub_180013598(
        (int)retaddr,
        383,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        -2147024882);
      goto LABEL_167;
    }
    v18 = sub_1801682F0((LPCWSTR)hMem, (__int64)&v78, v76, (__int64)&v64, a4);
    v8 = v18;
    if ( v18 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        385,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v18);
LABEL_165:
      v36 = v17;
LABEL_71:
      LocalFree(v36);
      goto LABEL_21;
    }
    if ( !*(_DWORD *)(a4 + 548) )
    {
      v73 = 0LL;
      LODWORD(v74) = 0;
      v75 = 0LL;
      v19 = sub_18016AA80(&v73, &v64, v76, v78);
      v8 = v19;
      if ( v19 < 0 )
      {
        sub_180013598(
          (int)retaddr,
          577,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
          v19);
        v21 = 391;
LABEL_76:
        sub_180013598(
          (int)retaddr,
          v21,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          v8);
LABEL_77:
        sub_180158530((__int64 *)&v73);
        goto LABEL_165;
      }
      v91 = 0LL;
      v65 = 0;
      v89 = 0LL;
      v90 = 0LL;
      v8 = sub_180167568(&v73, v20, (__int64)&v89, &v65);
      if ( v8 < 0 )
      {
        v21 = 396;
        goto LABEL_76;
      }
      while ( v65 )
      {
        v92 = 0LL;
        v98 = 0LL;
        v93 = 0LL;
        v95 = 0LL;
        v94 = 0LL;
        v96 = 0LL;
        v97 = 0LL;
        v99 = 0;
        v67[0] = 0;
        sub_180025970((__int64)&v64, *((__int64 *)&v90 + 1), 1853LL, (__int64)&v92, v67);
        if ( v67[0] )
        {
          v23 = sub_1801682F0(v17, (__int64)&v92, v76, (__int64)&v64, a4);
          v8 = v23;
          if ( v23 < 0 )
          {
            sub_180013598(
              (int)retaddr,
              406,
              (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
              v23);
            sub_1800266CC(&v92);
            goto LABEL_77;
          }
          if ( *(_DWORD *)(a4 + 548) )
          {
            sub_1800266CC(&v92);
            break;
          }
        }
        LODWORD(v74) = v74 + 1;
        v24 = sub_180167568(&v73, v22, (__int64)&v89, &v65);
        v8 = v24;
        if ( v24 < 0 )
        {
          sub_180013598(
            (int)retaddr,
            413,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            v24);
          sub_1800266CC(&v92);
          v37 = (__int64)v73;
          v73 = 0LL;
          if ( v37 )
            SRCacheContext_Close(v37);
          goto LABEL_165;
        }
        sub_1800266CC(&v92);
      }
      v25 = (__int64)v73;
      v73 = 0LL;
      if ( v25 )
        SRCacheContext_Close(v25);
      if ( !*(_DWORD *)(a4 + 548) )
      {
        LocalFree(v17);
        goto LABEL_68;
      }
    }
    ppszPathOut = 0LL;
    sub_180024FB8((void **)&ppszPathOut, 0LL);
    v26 = PathAllocCombine_0(*(PCWSTR *)(a4 + 568), *(PCWSTR *)(a4 + 576), 1u, &ppszPathOut);
    v8 = v26;
    if ( v26 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        422,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v26);
      if ( ppszPathOut )
        LocalFree(ppszPathOut);
      goto LABEL_165;
    }
    v27 = ppszPathOut;
    sub_180002F8C(&pszPath, (char *)ppszPathOut, 0xFFFFFFFFFFFFFFFFuLL);
    v28 = pszPath;
    if ( !pszPath )
    {
      sub_180013598(
        (int)retaddr,
        424,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        -2147024882);
      if ( v27 )
        LocalFree(v27);
      LocalFree(v17);
LABEL_167:
      sub_1800266CC(&v78);
      v62 = v68;
      v68 = 0LL;
      if ( v62 )
        SRCacheContext_Close(v62);
      v59 = v64;
      v64 = 0LL;
LABEL_170:
      if ( v59 )
        SRCacheManager_Close(v59);
      return 2147942414LL;
    }
    ppszPathOut = 0LL;
    v29 = sub_180027FE4(pszPath, 0x7FFFFFFFLL, &ppszPathOut);
    if ( v29 < 0 )
    {
      v60 = 426;
LABEL_150:
      sub_180013598(
        (int)retaddr,
        v60,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v29);
      goto LABEL_151;
    }
    v29 = PathCchRemoveFileSpec(v28, (size_t)ppszPathOut);
    if ( v29 < 0 )
    {
      v60 = 427;
      goto LABEL_150;
    }
    v30 = HIDWORD(v80);
    v31 = *((_QWORD *)&v78 + 1);
    *(_BYTE *)(a4 + 600) = BYTE4(v80) & 1;
    *(_BYTE *)(a4 + 602) = (v30 & 0x400000) != 0;
    v32 = (v30 & 0x800) != 0;
    v33 = *(unsigned int *)(a4 + 604);
    *(_BYTE *)(a4 + 601) = v32;
    if ( !(unsigned __int8)sub_1801698AC(v33) )
      goto LABEL_94;
    if ( !HIDWORD(v81) )
    {
      sub_180013598(
        (int)retaddr,
        443,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        -2147023728);
      LocalFree(v28);
      if ( v27 )
        LocalFree(v27);
      LocalFree(v17);
      sub_1800266CC(&v78);
      v41 = v68;
      v68 = 0LL;
      if ( v41 )
        SRCacheContext_Close(v41);
      v42 = v64;
      v64 = 0LL;
LABEL_177:
      if ( v42 )
        SRCacheManager_Close(v42);
      return 2147943568LL;
    }
    if ( HIDWORD(v81) != 3 )
      goto LABEL_94;
    v67[0] = 0;
    hMem = 0LL;
    v29 = sub_18008A554(&hMem);
    if ( v29 < 0 )
    {
      v38 = 450;
LABEL_84:
      sub_180013598(
        (int)retaddr,
        v38,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v29);
      sub_18015383C(&hMem);
      LocalFree(v28);
      if ( v27 )
        LocalFree(v27);
      LocalFree(v17);
      sub_1800266CC(&v78);
      v39 = v68;
      v68 = 0LL;
      if ( v39 )
        SRCacheContext_Close(v39);
      v40 = v64;
      v64 = 0LL;
      goto LABEL_156;
    }
    v29 = sub_1800B8E50(v27, hMem, 0, v34, 1, v67);
    if ( v29 < 0 )
    {
      v38 = 452;
      goto LABEL_84;
    }
    if ( v67[0] )
      break;
    LODWORD(v69) = v69 + 1;
    v35 = sub_180024F30((__int64)&v68, 1853, (int)&v78, &v66);
    v29 = v35;
    if ( v35 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        457,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v35);
      if ( hMem )
        RtlFreeSid(hMem);
LABEL_151:
      LocalFree(v28);
      if ( v27 )
        LocalFree(v27);
      LocalFree(v17);
      sub_1800266CC(&v78);
      v61 = v68;
      v68 = 0LL;
      if ( v61 )
        SRCacheContext_Close(v61);
      v40 = v64;
      v64 = 0LL;
LABEL_156:
      if ( v40 )
        SRCacheManager_Close(v40);
      return (unsigned int)v29;
    }
    if ( hMem )
      RtlFreeSid(hMem);
    LocalFree(v28);
    if ( v27 )
      LocalFree(v27);
    LocalFree(v17);
  }
  if ( hMem )
    RtlFreeSid(hMem);
LABEL_94:
  *(_BYTE *)a4 = 1;
  sub_180002F8C(&ppszPathOut, (char *)v27, 0xFFFFFFFFFFFFFFFFuLL);
  v43 = ppszPathOut;
  if ( !ppszPathOut )
  {
    sub_180013598(
      (int)retaddr,
      465,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      -2147024882);
    LocalFree(v28);
    if ( v27 )
      LocalFree(v27);
    LocalFree(v17);
    sub_1800266CC(&v78);
    v58 = v68;
    v68 = 0LL;
    if ( v58 )
      SRCacheContext_Close(v58);
    v59 = v64;
    v64 = 0LL;
    goto LABEL_170;
  }
  if ( *(_DWORD *)(a4 + 548) != 1 )
  {
    v55 = sub_180022D30((_WORD *)(a4 + 262), 128LL, v31);
    v46 = v55;
    if ( v55 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        476,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v55);
      goto LABEL_99;
    }
    goto LABEL_124;
  }
  v77 = 0LL;
  *((_QWORD *)&v92 + 1) = off_1802296C8;
  hMem = 0LL;
  v100 = (char *)&v92 + 8;
  v44 = sub_180002DE0(&v77, (__int64)&v92);
  v46 = v44;
  if ( v44 >= 0 )
  {
    v49 = v77;
    pszPath = (PWSTR)v77;
    v50 = sub_180166A64(&hMem, (const WCHAR **)&pszPath, v45);
    v51 = v50;
    if ( v50 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        471,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v50);
      if ( hMem )
        LocalFree(hMem);
      if ( v49 )
        LocalFree(v49);
      LocalFree(v43);
      LocalFree(v28);
      if ( v27 )
        LocalFree(v27);
      LocalFree(v17);
      sub_1800266CC(&v78);
      v52 = v68;
      v68 = 0LL;
      if ( v52 )
        SRCacheContext_Close(v52);
      v53 = v64;
      v64 = 0LL;
      if ( v53 )
        SRCacheManager_Close(v53);
      return v51;
    }
    sub_180003454((void **)&ppszPathOut, &hMem);
    if ( hMem )
      LocalFree(hMem);
    if ( v49 )
      LocalFree(v49);
    v43 = ppszPathOut;
LABEL_124:
    v46 = sub_18016B0E4(a4, v43);
    if ( v46 >= 0 )
    {
      v46 = sub_18016AFD0(a4, v28);
      if ( v46 >= 0 )
      {
        v46 = sub_18016B178(a4, a3);
        if ( v46 >= 0 )
        {
          if ( v43 )
            LocalFree(v43);
          LocalFree(v28);
          if ( v27 )
            LocalFree(v27);
          LocalFree(v17);
          sub_1800266CC(&v78);
          v56 = v68;
          v68 = 0LL;
          if ( v56 )
            SRCacheContext_Close(v56);
          v57 = v64;
          v64 = 0LL;
          if ( v57 )
            SRCacheManager_Close(v57);
          return 0LL;
        }
        v54 = 481;
      }
      else
      {
        v54 = 480;
      }
    }
    else
    {
      v54 = 479;
    }
    sub_180013598(
      (int)retaddr,
      v54,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      v46);
    if ( v43 )
      goto LABEL_99;
    goto LABEL_100;
  }
  sub_180013598((int)retaddr, 470, (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp", v44);
  if ( v77 )
    LocalFree(v77);
LABEL_99:
  LocalFree(v43);
LABEL_100:
  LocalFree(v28);
  if ( v27 )
    LocalFree(v27);
  LocalFree(v17);
  sub_1800266CC(&v78);
  v47 = v68;
  v68 = 0LL;
  if ( v47 )
    SRCacheContext_Close(v47);
  v48 = v64;
  v64 = 0LL;
  if ( v48 )
    SRCacheManager_Close(v48);
  return (unsigned int)v46;
}
