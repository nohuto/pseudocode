/*
 * XREFs of RemoveExtensionProgIds @ 0x1800A8050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_18000F364 @ 0x18000F364 (sub_18000F364.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180068310 @ 0x180068310 (sub_180068310.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180087994 @ 0x180087994 (sub_180087994.c)
 *     sub_180088084 @ 0x180088084 (sub_180088084.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_18008B41C @ 0x18008B41C (sub_18008B41C.c)
 *     sub_1800A8E10 @ 0x1800A8E10 (sub_1800A8E10.c)
 *     sub_1800A8F40 @ 0x1800A8F40 (sub_1800A8F40.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 *     sub_1800B8780 @ 0x1800B8780 (sub_1800B8780.c)
 *     sub_1800B8B30 @ 0x1800B8B30 (sub_1800B8B30.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180153860 @ 0x180153860 (sub_180153860.c)
 *     sub_1801572AC @ 0x1801572AC (sub_1801572AC.c)
 *     sub_18015850C @ 0x18015850C (sub_18015850C.c)
 *     sub_1801586A4 @ 0x1801586A4 (sub_1801586A4.c)
 *     sub_1801586E8 @ 0x1801586E8 (sub_1801586E8.c)
 *     sub_180158744 @ 0x180158744 (sub_180158744.c)
 *     sub_1801587CC @ 0x1801587CC (sub_1801587CC.c)
 *     sub_1801588B4 @ 0x1801588B4 (sub_1801588B4.c)
 *     sub_1801596A8 @ 0x1801596A8 (sub_1801596A8.c)
 *     sub_1801647C0 @ 0x1801647C0 (sub_1801647C0.c)
 *     sub_18016492C @ 0x18016492C (sub_18016492C.c)
 */

__int64 __fastcall RemoveExtensionProgIds(WCHAR *lpString1)
{
  unsigned __int64 v1; // rsi
  __int64 v3; // rdx
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  unsigned int v7; // r15d
  __int64 i; // r9
  const wchar_t *v9; // rbx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 k; // rdx
  unsigned int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const wchar_t *v18; // rdi
  const wchar_t *v19; // rbx
  int v20; // eax
  int v21; // eax
  unsigned int v22; // ebx
  __int64 j; // rdx
  unsigned int v24; // eax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rax
  const wchar_t *v30; // rbx
  const wchar_t *v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rax
  int v34; // eax
  unsigned int v35; // eax
  _RTL_SRWLOCK **v36; // rcx
  unsigned int v37; // r12d
  unsigned __int64 v38; // rdi
  int v39; // eax
  int v40; // edx
  const WCHAR *v41; // r13
  int v42; // eax
  unsigned int v43; // r15d
  int v44; // eax
  _OWORD *v45; // rdx
  int v46; // eax
  __int64 v47; // rdx
  int v48; // eax
  int v49; // eax
  int v50; // eax
  unsigned int v51; // r15d
  unsigned int v52; // r12d
  int v53; // eax
  _RTL_SRWLOCK *v54; // rdx
  int v55; // eax
  __int64 v56; // rdx
  LSTATUS InfoKeyW; // eax
  int v58; // eax
  _RTL_SRWLOCK *v59; // rdx
  __int64 v60; // rdx
  int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // rbx
  __int64 v64; // rax
  int v65; // eax
  int v66; // r14d
  int v68; // edx
  HKEY *v69; // rcx
  int v70; // edx
  int v71; // r9d
  int v72; // edx
  int v73; // r9d
  int v74; // edx
  int v75; // r9d
  _BYTE v76[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v77; // [rsp+70h] [rbp-98h] BYREF
  _OWORD *cSubKeys; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v79; // [rsp+80h] [rbp-88h] BYREF
  _RTL_SRWLOCK *v80; // [rsp+88h] [rbp-80h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-78h] BYREF
  HKEY v82; // [rsp+98h] [rbp-70h] BYREF
  HKEY v83; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v84; // [rsp+A8h] [rbp-60h] BYREF
  PCWSTR SourceString; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v86; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v87; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v88; // [rsp+C8h] [rbp-40h]
  char v89; // [rsp+D0h] [rbp-38h]
  __int128 v90; // [rsp+D8h] [rbp-30h] BYREF
  int v91; // [rsp+E8h] [rbp-20h]
  _RTL_SRWLOCK *v92; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v93; // [rsp+F8h] [rbp-10h] BYREF
  PCWSTR *p_SourceString; // [rsp+108h] [rbp+0h]
  PCWSTR *v95; // [rsp+110h] [rbp+8h]
  __int64 *p_cSubKeys; // [rsp+118h] [rbp+10h]
  unsigned int *v97; // [rsp+120h] [rbp+18h]
  WCHAR **v98; // [rsp+128h] [rbp+20h]
  __int64 *v99; // [rsp+130h] [rbp+28h]
  WCHAR *v100; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v101[24]; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v102[240]; // [rsp+158h] [rbp+50h] BYREF
  void *retaddr; // [rsp+280h] [rbp+178h]

  v1 = 0LL;
  v100 = lpString1;
  if ( !lpString1
    || (memset(v102, 0, sizeof(v102)),
        LODWORD(v84) = 240,
        (unsigned int)sub_18001FC10(lpString1, v3, (unsigned int *)&v84, (__int64)v102)) )
  {
    v5 = -2147024809;
    sub_180013598((int)retaddr, 327, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", -2147024809);
    return (unsigned int)v5;
  }
  SourceString = 0LL;
  *(_QWORD *)v101 = L"Extensions";
  *(_OWORD *)&v101[8] = 0LL;
  v4 = sub_18000F364((__int64)off_1801B6200, (__int64)v101, 3uLL, &SourceString);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_180013598((int)retaddr, 330, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v4);
    goto LABEL_145;
  }
  sub_180088084(&v77);
  v6 = sub_18001CC14((HKEY *)&v77, HKEY_LOCAL_MACHINE, SourceString);
  v5 = v6;
  if ( (unsigned int)(v6 + 2147024894) <= 1 )
    goto LABEL_103;
  if ( v6 < 0 )
  {
    sub_180013598((int)retaddr, 338, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v6);
    goto LABEL_144;
  }
  if ( (unsigned __int8)sub_1800B8B30(&unk_180384CE0) )
  {
    sub_180041F1C(&v92, &stru_180384CF0);
    v79 = 0;
    v86 = 0LL;
    v87 = 0LL;
    v88 = 0LL;
    memset(v101, 0, 20);
    v89 = 1;
    v7 = 1;
    LODWORD(cSubKeys) = sub_1800A8E10(&v77, 0LL, v101);
    for ( i = (unsigned int)cSubKeys; (int)cSubKeys >= 0; i = (unsigned int)cSubKeys )
    {
      if ( (unsigned int)sub_1801588B4(*(_QWORD *)&v101[8], L"ProgIDs") )
      {
        sub_180088084(&hKey);
        v18 = *(const wchar_t **)&v101[8];
        v19 = SourceString;
        v20 = sub_18016492C((HKEY *)&v77, *(const WCHAR **)&v101[8], 131353LL, &hKey);
        v21 = sub_180019B30(
                (int)retaddr,
                413,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                v20,
                "Failed to open registry key %ls\\%ls",
                v19,
                v18);
        if ( v21 < 0 )
        {
          sub_180153860(&v79, (unsigned int)v21);
        }
        else
        {
          v91 = 0;
          v90 = 0LL;
          v22 = 1;
          for ( j = 0LL; ; j = v22++ )
          {
            v25 = sub_1800A8E10(&hKey, j, &v90);
            LODWORD(cSubKeys) = v25;
            if ( v25 < 0 )
              break;
            *(_QWORD *)&v93 = &hKey;
            *((_QWORD *)&v93 + 1) = &v90;
            p_SourceString = &SourceString;
            v95 = (PCWSTR *)v101;
            p_cSubKeys = (__int64 *)&cSubKeys;
            v97 = &v79;
            v98 = &v100;
            v99 = &v86;
            v24 = sub_1800B8418(&v93, v26, v27, (unsigned int)v25);
            sub_180153860(&v79, v24);
          }
          if ( v25 != -2147024637 )
          {
            sub_1801572AC(
              retaddr,
              504LL,
              "onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (unsigned int)v25,
              "Failed to enumerate key %ls\\%ls at index %u",
              SourceString,
              *(const wchar_t **)&v101[8],
              v22 - 1);
            sub_180153860(&v79, (unsigned int)cSubKeys);
          }
          sub_180088AD4((__int64)&v90);
        }
        sub_180085744(&hKey);
      }
      else
      {
        sub_180088084(&v83);
        v9 = SourceString;
        v10 = sub_18016492C((HKEY *)&v77, L"ProgIDs", 131353LL, &v83);
        v11 = sub_180019B30(
                (int)retaddr,
                360,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                v10,
                "Failed to open registry key %ls\\%ls",
                v9,
                L"ProgIDs");
        if ( v11 < 0 )
        {
          sub_180153860(&v79, (unsigned int)v11);
        }
        else
        {
          v91 = 0;
          v90 = 0LL;
          v12 = 1;
          for ( k = 0LL; ; k = v12++ )
          {
            v15 = sub_1800A8E10(&v83, k, &v90);
            LODWORD(cSubKeys) = v15;
            if ( v15 < 0 )
              break;
            *(_QWORD *)&v93 = &v83;
            *((_QWORD *)&v93 + 1) = &v90;
            p_SourceString = (PCWSTR *)&v100;
            v95 = &SourceString;
            p_cSubKeys = &v86;
            v14 = sub_1800B8780(&v93, v16, v17, (unsigned int)v15);
            sub_180153860(&v79, v14);
          }
          if ( v15 != -2147024637 )
          {
            sub_1801572AC(
              retaddr,
              396LL,
              "onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (unsigned int)v15,
              "Failed to enumerate key %ls\\%ls at index %u",
              SourceString,
              L"ProgIDs",
              v12 - 1);
            sub_180153860(&v79, (unsigned int)cSubKeys);
          }
          sub_180088AD4((__int64)&v90);
        }
        sub_180085744(&v83);
      }
      v28 = v7++;
      LODWORD(cSubKeys) = sub_1800A8E10(&v77, v28, v101);
    }
    if ( (_DWORD)i != -2147024637 )
    {
      sub_1801572AC(
        retaddr,
        519LL,
        "onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        i,
        "Failed to enumerate key %ls at index %u",
        SourceString,
        v7 - 1);
      sub_180153860(&v79, (unsigned int)cSubKeys);
    }
    if ( v88 )
    {
      do
      {
        v29 = sub_1801586E8(&v86, v1);
        v30 = SourceString;
        v31 = *(const wchar_t **)(v29 + 8);
        v33 = sub_1801586E8(&v86, v32);
        v34 = sub_1801647C0(&v77, *(_QWORD *)(v33 + 8));
        v35 = sub_180019B30(
                (int)retaddr,
                528,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                v34,
                "Failed to delete registry tree %ls\\%ls",
                v30,
                v31);
        sub_180153860(&v79, v35);
        ++v1;
      }
      while ( v1 < v88 );
    }
    v5 = v79;
    sub_180088AD4((__int64)v101);
    sub_18008B41C((__int64)&v86);
    v36 = &v92;
    goto LABEL_143;
  }
  sub_180041F1C(&v80, &stru_180384CF0);
  v86 = 0LL;
  v37 = 1;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 1;
  LODWORD(p_SourceString) = 0;
  v93 = 0LL;
  v38 = 0LL;
  LODWORD(v84) = 1;
  v39 = sub_1800A8E10(&v77, 0LL, &v93);
  v5 = v39;
  if ( v39 < 0 )
  {
    if ( v39 != -2147024637 )
    {
      v40 = 543;
LABEL_38:
      sub_180013598((int)retaddr, v40, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v39);
      goto LABEL_142;
    }
LABEL_99:
    v63 = 0LL;
    if ( v38 )
    {
      while ( 1 )
      {
        v64 = sub_1801586E8(&v86, v63);
        v65 = sub_1801647C0(&v77, *(_QWORD *)(v64 + 8));
        v66 = v65;
        if ( v65 < 0 )
          break;
        if ( ++v63 >= v38 )
          goto LABEL_102;
      }
      sub_180013598((int)retaddr, 648, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v65);
      sub_180088AD4((__int64)&v93);
      sub_18008B41C((__int64)&v86);
      sub_180068310(&v80);
      sub_180085744((HKEY *)&v77);
      v5 = v66;
      goto LABEL_145;
    }
LABEL_102:
    sub_180088AD4((__int64)&v93);
    sub_18008B41C((__int64)&v86);
    sub_180068310(&v80);
LABEL_103:
    sub_180085744((HKEY *)&v77);
    sub_180087994((PVOID *)&SourceString);
    return 0LL;
  }
  while ( 1 )
  {
    v41 = (const WCHAR *)*((_QWORD *)&v93 + 1);
    if ( (unsigned int)sub_1801588B4(*((_QWORD *)&v93 + 1), L"ProgIDs") )
      break;
    sub_180088084(&v83);
    v42 = sub_18016492C((HKEY *)&v77, L"ProgIDs", 131353LL, &v83);
    v5 = v42;
    if ( v42 < 0 )
    {
      sub_180013598((int)retaddr, 550, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v42);
LABEL_107:
      v69 = &v83;
      goto LABEL_141;
    }
    v43 = 1;
    memset(v101, 0, 20);
    v44 = sub_1800A8E10(&v83, 0LL, v101);
    v5 = v44;
    if ( (int)(v44 + 0x80000000) >= 0 && v44 != -2147024637 )
    {
      v68 = 555;
LABEL_105:
      sub_180013598((int)retaddr, v68, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v44);
LABEL_106:
      sub_180088AD4((__int64)v101);
      goto LABEL_107;
    }
    if ( v44 >= 0 )
    {
      while ( 1 )
      {
        v76[0] = 0;
        v44 = sub_1800A8F40(&v83, *(_QWORD *)&v101[8], v100, v76);
        v5 = v44;
        if ( v44 < 0 )
          break;
        if ( v76[0] )
        {
          v84 = 0LL;
          cSubKeys = 0LL;
          sub_18000EB5C(24LL, &cSubKeys);
          v45 = cSubKeys;
          if ( cSubKeys )
          {
            *cSubKeys = 0LL;
            *((_QWORD *)v45 + 2) = 0LL;
            *((_DWORD *)v45 + 4) = 0;
          }
          else
          {
            v45 = 0LL;
          }
          sub_1801586A4(&v84, v45);
          if ( !v84 )
          {
            v5 = -2147024882;
            v70 = 565;
            v71 = -2147024882;
            goto LABEL_110;
          }
          v46 = sub_1801587CC(L"ProgIDs", *(_QWORD *)&v101[8], 0LL, &v84);
          v5 = v46;
          if ( v46 < 0 )
          {
            v70 = 566;
            goto LABEL_109;
          }
          v46 = sub_180158744(&v86, v84);
          v5 = v46;
          if ( v46 < 0 )
          {
            v70 = 567;
LABEL_109:
            v71 = v46;
LABEL_110:
            sub_180013598((int)retaddr, v70, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v71);
            sub_18015850C(&v84);
            goto LABEL_106;
          }
          v84 = 0LL;
          sub_18015850C(&v84);
        }
        v47 = v43++;
        v44 = sub_1800A8E10(&v83, v47, v101);
        v5 = v44;
        if ( ((v44 + 0x80000000) & 0x80000000) == 0 && v44 != -2147024637 )
        {
          v68 = 572;
          goto LABEL_105;
        }
        if ( v44 < 0 )
        {
          v38 = v88;
          goto LABEL_57;
        }
      }
      v68 = 559;
      goto LABEL_105;
    }
LABEL_57:
    sub_180088AD4((__int64)v101);
    sub_180085744(&v83);
LABEL_96:
    v62 = v37++;
    LODWORD(v84) = v37;
    v39 = sub_1800A8E10(&v77, v62, &v93);
    v5 = v39;
    if ( ((v39 + 0x80000000) & 0x80000000) == 0 && v39 != -2147024637 )
    {
      v40 = 642;
      goto LABEL_38;
    }
    if ( v39 < 0 )
      goto LABEL_99;
  }
  sub_180088084(&v82);
  v48 = sub_18016492C((HKEY *)&v77, v41, 131353LL, &v82);
  v5 = v48;
  if ( v48 < 0 )
  {
    sub_180013598((int)retaddr, 579, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v48);
    goto LABEL_140;
  }
  v91 = 0;
  v79 = 1;
  v90 = 0LL;
  v49 = sub_1800A8E10(&v82, 0LL, &v90);
  v5 = v49;
  if ( ((v49 + 0x80000000) & 0x80000000) == 0 && v49 != -2147024637 )
  {
    sub_180013598((int)retaddr, 584, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v49);
    goto LABEL_117;
  }
  if ( v49 < 0 )
  {
LABEL_95:
    sub_180088AD4((__int64)&v90);
    sub_180085744(&v82);
    goto LABEL_96;
  }
  while ( 1 )
  {
    sub_180088084(&hKey);
    v50 = sub_18016492C(&v82, *((const WCHAR **)&v90 + 1), 131353LL, &hKey);
    v5 = v50;
    if ( v50 < 0 )
      break;
    v51 = 0;
    memset(v101, 0, 20);
    v52 = 1;
    v5 = sub_1800A8E10(&hKey, 0LL, v101);
    if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024637 )
    {
      v72 = 594;
      goto LABEL_119;
    }
    if ( v5 >= 0 )
    {
      while ( 1 )
      {
        v76[0] = 0;
        v53 = sub_1800A8F40(&hKey, *(_QWORD *)&v101[8], v100, v76);
        v5 = v53;
        if ( v53 < 0 )
          break;
        if ( v76[0] )
        {
          cSubKeys = 0LL;
          v92 = 0LL;
          sub_18000EB5C(24LL, &v92);
          v54 = v92;
          if ( v92 )
          {
            *(_OWORD *)&v92->Ptr = 0LL;
            v54[2].Ptr = 0LL;
            LODWORD(v54[2].Ptr) = 0;
          }
          else
          {
            v54 = 0LL;
          }
          sub_1801586A4(&cSubKeys, v54);
          if ( !cSubKeys )
          {
            v5 = -2147024882;
            v74 = 604;
            v75 = -2147024882;
            goto LABEL_125;
          }
          v55 = sub_1801587CC(v41, *((_QWORD *)&v90 + 1), *(_QWORD *)&v101[8], &cSubKeys);
          v5 = v55;
          if ( v55 < 0 )
          {
            v74 = 605;
            goto LABEL_124;
          }
          v55 = sub_180158744(&v86, cSubKeys);
          v5 = v55;
          if ( v55 < 0 )
          {
            v74 = 606;
            goto LABEL_124;
          }
          ++v51;
          cSubKeys = 0LL;
          sub_18015850C(&cSubKeys);
        }
        v56 = v52++;
        v5 = sub_1800A8E10(&hKey, v56, v101);
        if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024637 )
        {
          v72 = 612;
          goto LABEL_119;
        }
        if ( v5 < 0 )
        {
          v38 = v88;
          goto LABEL_79;
        }
      }
      v73 = v53;
      v72 = 598;
      goto LABEL_120;
    }
LABEL_79:
    LODWORD(cSubKeys) = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, (LPDWORD)&cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v5 = InfoKeyW;
    if ( InfoKeyW < 0 )
    {
      v73 = InfoKeyW;
      v72 = 617;
      goto LABEL_120;
    }
    if ( !(_DWORD)cSubKeys || (_DWORD)cSubKeys == v51 )
    {
      if ( (_DWORD)cSubKeys == v51 )
      {
        v58 = sub_1801596A8(&v86, v38 - v51, v38);
        v5 = v58;
        if ( v58 < 0 )
        {
          v73 = v58;
          v72 = 624;
          goto LABEL_120;
        }
      }
      cSubKeys = 0LL;
      v92 = 0LL;
      sub_18000EB5C(24LL, &v92);
      v59 = v92;
      if ( v92 )
      {
        *(_OWORD *)&v92->Ptr = 0LL;
        v59[2].Ptr = 0LL;
        LODWORD(v59[2].Ptr) = 0;
      }
      else
      {
        v59 = 0LL;
      }
      sub_1801586A4(&cSubKeys, v59);
      if ( !cSubKeys )
      {
        v5 = -2147024882;
        v74 = 630;
        v75 = -2147024882;
LABEL_125:
        sub_180013598((int)retaddr, v74, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v75);
        sub_18015850C(&cSubKeys);
LABEL_121:
        sub_180088AD4((__int64)v101);
        goto LABEL_122;
      }
      v55 = sub_1801587CC(v41, *((_QWORD *)&v90 + 1), 0LL, &cSubKeys);
      v5 = v55;
      if ( v55 < 0 )
      {
        v74 = 631;
        goto LABEL_124;
      }
      v55 = sub_180158744(&v86, cSubKeys);
      v5 = v55;
      if ( v55 < 0 )
      {
        v74 = 632;
LABEL_124:
        v75 = v55;
        goto LABEL_125;
      }
      cSubKeys = 0LL;
      sub_18015850C(&cSubKeys);
      v38 = v88;
    }
    v60 = v79++;
    v61 = sub_1800A8E10(&v82, v60, &v90);
    v5 = v61;
    if ( (int)(v61 + 0x80000000) >= 0 && v61 != -2147024637 )
    {
      v72 = 637;
LABEL_119:
      v73 = v5;
LABEL_120:
      sub_180013598((int)retaddr, v72, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v73);
      goto LABEL_121;
    }
    sub_180088AD4((__int64)v101);
    sub_180085744(&hKey);
    if ( v5 < 0 )
    {
      v37 = v84;
      goto LABEL_95;
    }
  }
  sub_180013598((int)retaddr, 588, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v50);
LABEL_122:
  sub_180085744(&hKey);
LABEL_117:
  sub_180088AD4((__int64)&v90);
LABEL_140:
  v69 = &v82;
LABEL_141:
  sub_180085744(v69);
LABEL_142:
  sub_180088AD4((__int64)&v93);
  sub_18008B41C((__int64)&v86);
  v36 = &v80;
LABEL_143:
  sub_180068310(v36);
LABEL_144:
  sub_180085744((HKEY *)&v77);
LABEL_145:
  sub_180087994((PVOID *)&SourceString);
  return (unsigned int)v5;
}
