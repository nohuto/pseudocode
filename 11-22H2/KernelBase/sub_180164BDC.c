/*
 * XREFs of sub_180164BDC @ 0x180164BDC
 * Callers:
 *     AppXGetApplicationData @ 0x180162DA0 (AppXGetApplicationData.c)
 * Callees:
 *     sub_18000AF08 @ 0x18000AF08 (sub_18000AF08.c)
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_18000F0FC @ 0x18000F0FC (sub_18000F0FC.c)
 *     sub_18000F780 @ 0x18000F780 (sub_18000F780.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18002B544 @ 0x18002B544 (sub_18002B544.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_180164808 @ 0x180164808 (sub_180164808.c)
 */

__int64 __fastcall sub_180164BDC(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        BYTE **a8,
        _DWORD *a9)
{
  BYTE *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  HKEY v14; // rdi
  __int64 v15; // r14
  LPBYTE v16; // r15
  unsigned int v17; // r12d
  int v18; // eax
  LSTATUS Value; // eax
  int v20; // esi
  unsigned int v21; // r15d
  DWORD v22; // ecx
  bool v23; // zf
  bool v24; // sf
  int v25; // eax
  int v26; // edx
  int v27; // r9d
  unsigned int v28; // eax
  int v29; // eax
  int v30; // edx
  BYTE *v31; // rcx
  __int64 v32; // r14
  LPBYTE v33; // r12
  int v34; // r13d
  int v35; // eax
  LSTATUS v36; // eax
  DWORD v37; // ecx
  bool v38; // zf
  bool v39; // sf
  int v40; // eax
  int v41; // r9d
  int v42; // edx
  unsigned int v43; // eax
  int v44; // eax
  __int64 v45; // r14
  LPBYTE v46; // r13
  int v47; // r12d
  unsigned int v48; // r15d
  int v49; // eax
  LSTATUS v50; // eax
  DWORD v51; // ecx
  bool v52; // zf
  bool v53; // sf
  int v54; // eax
  int v55; // r9d
  int v56; // edx
  unsigned int v57; // eax
  int v58; // eax
  __int64 v59; // r14
  LPBYTE v60; // r15
  unsigned int v61; // r12d
  int v62; // eax
  LSTATUS v63; // eax
  __int64 v64; // rdx
  DWORD v65; // ecx
  bool v66; // zf
  int v67; // eax
  int v68; // r9d
  int v69; // edx
  unsigned int v70; // eax
  int v71; // eax
  char v72; // r14
  __int64 v73; // rax
  __int64 v74; // rdx
  int v75; // eax
  int v76; // r9d
  int v77; // edx
  int v78; // eax
  LPBYTE *v79; // rcx
  int v80; // eax
  LPBYTE *v81; // rcx
  _DWORD *v82; // rcx
  int v83; // eax
  _DWORD *v84; // rcx
  BYTE *v85; // rdx
  DWORD cbData[2]; // [rsp+30h] [rbp-99h] BYREF
  HKEY v87; // [rsp+38h] [rbp-91h] BYREF
  HKEY v88; // [rsp+40h] [rbp-89h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-81h] BYREF
  LPBYTE lpData[2]; // [rsp+50h] [rbp-79h] BYREF
  int v91; // [rsp+60h] [rbp-69h]
  LPBYTE v92[2]; // [rsp+68h] [rbp-61h] BYREF
  int v93; // [rsp+78h] [rbp-51h]
  LPBYTE v94[2]; // [rsp+80h] [rbp-49h] BYREF
  int v95; // [rsp+90h] [rbp-39h]
  LPBYTE v96[2]; // [rsp+98h] [rbp-31h] BYREF
  int v97; // [rsp+A8h] [rbp-21h]
  _QWORD v98[10]; // [rsp+B0h] [rbp-19h] BYREF
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+3Fh]
  unsigned int v100; // [rsp+118h] [rbp+4Fh] BYREF
  _DWORD *v101; // [rsp+128h] [rbp+5Fh]

  v101 = a4;
  hKey = 0LL;
  v88 = 0LL;
  v87 = 0LL;
  v10 = 0LL;
  v100 = 0;
  v91 = 0;
  v97 = 0;
  v95 = 0;
  v93 = 0;
  *(_OWORD *)lpData = 0LL;
  *(_OWORD *)v96 = 0LL;
  *(_OWORD *)v94 = 0LL;
  *(_OWORD *)v92 = 0LL;
  if ( !a2 || !a3 )
  {
    sub_180088AD4((__int64)v92);
    sub_180088AD4((__int64)v94);
    sub_180088AD4((__int64)v96);
    sub_180088AD4((__int64)lpData);
    AppXFreeMemory_0(0LL);
    sub_180085744(&v87);
    sub_180085744(&v88);
    sub_180085744(&hKey);
    return 2147942487LL;
  }
  v11 = sub_18000F0FC(a1, a2, &hKey);
  v12 = v11;
  if ( v11 < 0 )
  {
    sub_180015C60(
      (int)retaddr,
      1047,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      v11);
    sub_180088AD4((__int64)v92);
    sub_180088AD4((__int64)v94);
    sub_180088AD4((__int64)v96);
    sub_180088AD4((__int64)lpData);
    AppXFreeMemory_0(0LL);
    sub_180085744(&v87);
    sub_180085744(&v88);
    sub_180085744(&hKey);
    return v12;
  }
  v14 = hKey;
  LODWORD(v15) = v100;
  while ( 1 )
  {
    v16 = lpData[1];
    if ( lpData[1] )
    {
      if ( v91 )
        v18 = v91 - 1;
      else
        v18 = 0;
      v17 = v18 + 1;
    }
    else
    {
      v17 = 0;
    }
    cbData[0] = 2 * v17;
    Value = RegQueryValueExW(v14, L"PackageRootFolder", 0LL, 0LL, lpData[1], cbData);
    v20 = Value;
    if ( !Value || Value == 234 )
    {
      if ( (cbData[0] & 1) != 0 )
      {
        v20 = -2147024883;
        v21 = 0;
        goto LABEL_54;
      }
      v22 = cbData[0] >> 1;
      if ( cbData[0] >> 1 )
      {
        if ( Value || !v16 )
        {
          --v22;
        }
        else
        {
          v15 = v22 - 1;
          if ( !*(_WORD *)&v16[2 * v15] )
          {
LABEL_21:
            v21 = 0;
            goto LABEL_29;
          }
          if ( v22 + 1 <= v17 )
          {
            *(_WORD *)&v16[2 * v22] = 0;
            LODWORD(v15) = v22;
            goto LABEL_21;
          }
          ++v22;
          v20 = 234;
        }
      }
      v21 = 0;
      LODWORD(v15) = v22;
      v23 = v20 == 0;
      if ( v20 <= 0 )
        goto LABEL_30;
      v20 = (unsigned __int16)v20;
      goto LABEL_28;
    }
    v21 = 0;
    if ( Value > 0 )
      break;
LABEL_32:
    if ( v20 != -2147024662 )
    {
      v24 = v20 < 0;
      if ( v20 )
        goto LABEL_55;
      if ( (unsigned int)v15 <= v17 )
        goto LABEL_54;
    }
    if ( (unsigned int)v15 > 0x7FFF )
    {
      v26 = 659;
LABEL_40:
      v20 = -2147016669;
      v27 = -2147016669;
LABEL_41:
      sub_180013598((int)retaddr, v26, (int)"onecore\\base\\appmodel\\common\\registrykey.cpp", v27);
LABEL_56:
      v30 = 1050;
      goto LABEL_57;
    }
    v25 = sub_18002B544((__int64)lpData, v15);
    v20 = v25;
    if ( v25 < 0 )
    {
      v27 = v25;
      v26 = 660;
      goto LABEL_41;
    }
  }
  v20 = (unsigned __int16)Value;
LABEL_28:
  v20 |= 0x80070000;
LABEL_29:
  v23 = v20 == 0;
LABEL_30:
  if ( !v23 || (unsigned int)v15 > v17 )
    goto LABEL_32;
  if ( (unsigned int)v15 > 0x7FFF )
  {
    v26 = 653;
    goto LABEL_40;
  }
  if ( v91 )
    v28 = v91 - 1;
  else
    v28 = 0;
  if ( (unsigned int)v15 <= v28 || (v29 = sub_18002B544((__int64)lpData, v15), v20 = v29, v29 >= 0) )
  {
    LODWORD(lpData[0]) = v15;
    if ( (_DWORD)v15 )
      *(_WORD *)&lpData[1][2 * (unsigned int)v15] = 0;
    v20 = 0;
  }
  else
  {
    sub_180015C60((int)retaddr, 464, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v29);
  }
LABEL_54:
  v24 = v20 < 0;
LABEL_55:
  if ( v24 )
    goto LABEL_56;
  v20 = sub_18000AF08(&hKey, L"Applications", 131097LL, &v88);
  if ( v20 < 0 )
  {
    v30 = 1053;
    goto LABEL_57;
  }
  v20 = sub_18000AF08(&v88, *(const WCHAR **)(a3 + 8), 131097LL, &v87);
  if ( v20 < 0 )
  {
    v30 = 1054;
    goto LABEL_57;
  }
  LODWORD(v32) = v100;
  while ( 2 )
  {
    v33 = v96[1];
    v34 = v97;
    if ( v96[1] )
    {
      v35 = 0;
      if ( v97 )
        v35 = v97 - 1;
      v21 = v35 + 1;
    }
    cbData[0] = 2 * v21;
    v36 = RegQueryValueExW(v87, L"DisplayName", 0LL, 0LL, v96[1], cbData);
    v20 = v36;
    if ( v36 && v36 != 234 )
    {
      if ( v36 > 0 )
      {
        v20 = (unsigned __int16)v36;
        goto LABEL_85;
      }
LABEL_89:
      if ( v20 != -2147024662 )
      {
        v39 = v20 < 0;
        if ( v20 )
          goto LABEL_111;
        if ( (unsigned int)v32 <= v21 )
          goto LABEL_110;
      }
      if ( (unsigned int)v32 > 0x104 )
      {
        v42 = 659;
LABEL_97:
        v20 = -2147016669;
        v41 = -2147016669;
LABEL_98:
        sub_180013598((int)retaddr, v42, (int)"onecore\\base\\appmodel\\common\\registrykey.cpp", v41);
LABEL_112:
        v30 = 1057;
        goto LABEL_57;
      }
      v40 = sub_18002B544((__int64)v96, v32);
      v21 = 0;
      v20 = v40;
      if ( v40 < 0 )
      {
        v41 = v40;
        v42 = 660;
        goto LABEL_98;
      }
      continue;
    }
    break;
  }
  if ( (cbData[0] & 1) != 0 )
  {
    v20 = -2147024883;
    goto LABEL_110;
  }
  v37 = cbData[0] >> 1;
  if ( cbData[0] >> 1 )
  {
    if ( v36 || !v33 )
    {
      --v37;
    }
    else
    {
      v32 = v37 - 1;
      if ( !*(_WORD *)&v33[2 * v32] )
        goto LABEL_86;
      if ( v37 + 1 <= v21 )
      {
        *(_WORD *)&v33[2 * v37] = 0;
        LODWORD(v32) = v37;
        goto LABEL_86;
      }
      ++v37;
      v20 = 234;
    }
  }
  LODWORD(v32) = v37;
  v38 = v20 == 0;
  if ( v20 > 0 )
  {
    v20 = (unsigned __int16)v20;
LABEL_85:
    v20 |= 0x80070000;
LABEL_86:
    v38 = v20 == 0;
  }
  if ( !v38 || (unsigned int)v32 > v21 )
    goto LABEL_89;
  if ( (unsigned int)v32 > 0x104 )
  {
    v42 = 653;
    goto LABEL_97;
  }
  v43 = 0;
  if ( v34 )
    v43 = v34 - 1;
  if ( (unsigned int)v32 > v43 )
  {
    v44 = sub_18002B544((__int64)v96, v32);
    v20 = v44;
    if ( v44 < 0 )
    {
      sub_180015C60((int)retaddr, 464, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v44);
      goto LABEL_110;
    }
    v33 = v96[1];
  }
  LODWORD(v96[0]) = v32;
  if ( (_DWORD)v32 )
    *(_WORD *)&v33[2 * (unsigned int)v32] = 0;
  v20 = 0;
LABEL_110:
  v39 = v20 < 0;
LABEL_111:
  if ( v39 )
    goto LABEL_112;
  LODWORD(v45) = v100;
  while ( 2 )
  {
    v46 = v92[1];
    v47 = v93;
    if ( v92[1] )
    {
      v49 = 0;
      if ( v93 )
        v49 = v93 - 1;
      v48 = v49 + 1;
    }
    else
    {
      v48 = 0;
    }
    cbData[0] = 2 * v48;
    v50 = RegQueryValueExW(v87, L"DefaultStartPage", 0LL, 0LL, v92[1], cbData);
    v20 = v50;
    if ( v50 && v50 != 234 )
    {
      if ( v50 > 0 )
      {
        v20 = (unsigned __int16)v50;
        goto LABEL_134;
      }
LABEL_138:
      if ( v20 != -2147024662 )
      {
        v53 = v20 < 0;
        if ( v20 )
          goto LABEL_160;
        if ( (unsigned int)v45 <= v48 )
          goto LABEL_159;
      }
      if ( (unsigned int)v45 > 0x7FFF )
      {
        v56 = 659;
LABEL_146:
        v20 = -2147016669;
        v55 = -2147016669;
LABEL_147:
        sub_180013598((int)retaddr, v56, (int)"onecore\\base\\appmodel\\common\\registrykey.cpp", v55);
LABEL_161:
        v30 = 1058;
        goto LABEL_57;
      }
      v54 = sub_18002B544((__int64)v92, v45);
      v20 = v54;
      if ( v54 < 0 )
      {
        v55 = v54;
        v56 = 660;
        goto LABEL_147;
      }
      continue;
    }
    break;
  }
  if ( (cbData[0] & 1) != 0 )
  {
    v20 = -2147024883;
    goto LABEL_159;
  }
  v51 = cbData[0] >> 1;
  if ( cbData[0] >> 1 )
  {
    if ( v50 || !v46 )
    {
      --v51;
    }
    else
    {
      v45 = v51 - 1;
      if ( !*(_WORD *)&v46[2 * v45] )
        goto LABEL_135;
      if ( v51 + 1 <= v48 )
      {
        *(_WORD *)&v46[2 * v51] = 0;
        LODWORD(v45) = v51;
        goto LABEL_135;
      }
      ++v51;
      v20 = 234;
    }
  }
  LODWORD(v45) = v51;
  v52 = v20 == 0;
  if ( v20 > 0 )
  {
    v20 = (unsigned __int16)v20;
LABEL_134:
    v20 |= 0x80070000;
LABEL_135:
    v52 = v20 == 0;
  }
  if ( !v52 || (unsigned int)v45 > v48 )
    goto LABEL_138;
  if ( (unsigned int)v45 > 0x7FFF )
  {
    v56 = 653;
    goto LABEL_146;
  }
  v57 = 0;
  if ( v47 )
    v57 = v47 - 1;
  if ( (unsigned int)v45 > v57 )
  {
    v58 = sub_18002B544((__int64)v92, v45);
    v20 = v58;
    if ( v58 < 0 )
    {
      sub_180015C60((int)retaddr, 464, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v58);
      v46 = v92[1];
      goto LABEL_159;
    }
    v46 = v92[1];
  }
  LODWORD(v92[0]) = v45;
  if ( (_DWORD)v45 )
    *(_WORD *)&v46[2 * (unsigned int)v45] = 0;
  v20 = 0;
LABEL_159:
  v53 = v20 < 0;
LABEL_160:
  if ( v53 )
    goto LABEL_161;
  LODWORD(v59) = v100;
  while ( 2 )
  {
    v60 = v94[1];
    if ( v94[1] )
    {
      if ( v95 )
        v62 = v95 - 1;
      else
        v62 = 0;
      v61 = v62 + 1;
    }
    else
    {
      v61 = 0;
    }
    cbData[0] = 2 * v61;
    v63 = RegQueryValueExW(v87, L"ApplicationLogo", 0LL, 0LL, v94[1], cbData);
    v64 = 0LL;
    v20 = v63;
    if ( v63 && v63 != 234 )
    {
      if ( v63 > 0 )
      {
        v20 = (unsigned __int16)v63;
        goto LABEL_184;
      }
LABEL_188:
      if ( v20 != -2147024662 && (v20 || (unsigned int)v59 <= v61) )
        goto LABEL_210;
      if ( (unsigned int)v59 > 0x7FFF )
      {
        v69 = 659;
LABEL_196:
        v20 = -2147016669;
        v68 = -2147016669;
LABEL_197:
        sub_180013598((int)retaddr, v69, (int)"onecore\\base\\appmodel\\common\\registrykey.cpp", v68);
LABEL_211:
        v30 = 1059;
        goto LABEL_57;
      }
      v67 = sub_18002B544((__int64)v94, v59);
      v20 = v67;
      if ( v67 < 0 )
      {
        v68 = v67;
        v69 = 660;
        goto LABEL_197;
      }
      continue;
    }
    break;
  }
  if ( (cbData[0] & 1) != 0 )
  {
    v20 = -2147024883;
    goto LABEL_210;
  }
  v65 = cbData[0] >> 1;
  if ( cbData[0] >> 1 )
  {
    if ( v63 || !v60 )
    {
      --v65;
    }
    else
    {
      v59 = v65 - 1;
      if ( !*(_WORD *)&v60[2 * v59] )
        goto LABEL_185;
      if ( v65 + 1 <= v61 )
      {
        *(_WORD *)&v60[2 * v65] = 0;
        LODWORD(v59) = v65;
        goto LABEL_185;
      }
      ++v65;
      v20 = 234;
    }
  }
  LODWORD(v59) = v65;
  v66 = v20 == 0;
  if ( v20 > 0 )
  {
    v20 = (unsigned __int16)v20;
LABEL_184:
    v20 |= 0x80070000;
LABEL_185:
    v66 = v20 == 0;
  }
  if ( !v66 || (unsigned int)v59 > v61 )
    goto LABEL_188;
  if ( (unsigned int)v59 > 0x7FFF )
  {
    v69 = 653;
    goto LABEL_196;
  }
  if ( v95 )
    v70 = v95 - 1;
  else
    v70 = 0;
  if ( (unsigned int)v59 > v70 )
  {
    v71 = sub_18002B544((__int64)v94, v59);
    v20 = v71;
    if ( v71 < 0 )
    {
      sub_180015C60((int)retaddr, 464, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v71);
      v60 = v94[1];
      goto LABEL_210;
    }
    v60 = v94[1];
  }
  LODWORD(v94[0]) = v59;
  if ( (_DWORD)v59 )
    *(_WORD *)&v60[2 * (unsigned int)v59] = 0;
  v20 = 0;
LABEL_210:
  if ( v20 < 0 )
    goto LABEL_211;
  v20 = sub_180164808(&v87, v64, 0LL, &v100);
  if ( (int)(v20 + 0x80000000) < 0 || v20 == -2147024662 )
  {
    v73 = 2LL * v100;
    *(_QWORD *)cbData = 0LL;
    if ( !is_mul_ok(v100, 2uLL) )
      v73 = -1LL;
    sub_18000EB5C(v73, cbData);
    v10 = *(BYTE **)cbData;
    if ( !*(_QWORD *)cbData )
    {
      v20 = -2147024882;
      goto LABEL_58;
    }
    AppXFreeMemory_0(0LL);
    v75 = sub_180164808(&v87, v74, v10, &v100);
    v20 = v75;
    if ( v75 >= 0 )
    {
      v72 = 1;
LABEL_224:
      v98[1] = lpData;
      v98[0] = off_180284F80;
      v98[2] = lpData;
      v78 = sub_18000F780((__int64)v98, 92);
      v20 = v78;
      if ( v78 >= 0 )
      {
        v79 = (LPBYTE *)v101;
        v80 = (int)lpData[0];
        LODWORD(lpData[0]) = 0;
        v91 = 0;
        *v101 = v80;
        v79[1] = lpData[1];
        v81 = (LPBYTE *)a5;
        lpData[1] = 0LL;
        *a5 = v96[0];
        v81[1] = v96[1];
        v82 = a6;
        *a6 = v94[0];
        v83 = (int)v92[0];
        *((_QWORD *)v82 + 1) = v60;
        v84 = a7;
        *a7 = v83;
        *((_QWORD *)v84 + 1) = v46;
        if ( v72 )
        {
          v85 = v10;
          v10 = 0LL;
          *a9 = v100;
        }
        else
        {
          v85 = 0LL;
          *a9 = 0;
        }
        *a8 = v85;
        AppXFreeMemory_0(v10);
        if ( (unsigned __int64)v87 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v87);
        if ( (unsigned __int64)v88 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v88);
        if ( (unsigned __int64)v14 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v14);
        return (unsigned int)v20;
      }
      v76 = v78;
      v77 = 1079;
    }
    else
    {
      v76 = v75;
      v77 = 1067;
    }
    sub_180015C60(
      (int)retaddr,
      v77,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      v76);
    sub_180088AD4((__int64)v92);
    sub_180088AD4((__int64)v94);
    sub_180088AD4((__int64)v96);
    sub_180088AD4((__int64)lpData);
    v31 = v10;
    goto LABEL_59;
  }
  if ( v20 == -2147024894 )
  {
    v72 = 0;
    goto LABEL_224;
  }
  v30 = 1075;
LABEL_57:
  sub_180015C60((int)retaddr, v30, (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp", v20);
LABEL_58:
  sub_180088AD4((__int64)v92);
  sub_180088AD4((__int64)v94);
  sub_180088AD4((__int64)v96);
  sub_180088AD4((__int64)lpData);
  v31 = 0LL;
LABEL_59:
  AppXFreeMemory_0(v31);
  sub_180085744(&v87);
  sub_180085744(&v88);
  sub_180085744(&hKey);
  return (unsigned int)v20;
}
