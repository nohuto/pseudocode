/*
 * XREFs of ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x18015D58C
 * Callers:
 *     AppXGetApplicationData @ 0x18015B750 (AppXGetApplicationData.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000AF08 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18000F0FC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18000F780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18002B544 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x18015D1B8 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetApplicationData(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        const unsigned __int16 **a3,
        struct Common::COMMON_STRING *a4,
        struct Common::COMMON_STRING *a5,
        struct Common::COMMON_STRING *a6,
        struct Common::COMMON_STRING *a7,
        unsigned __int16 **a8,
        unsigned int *a9)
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
  int MultiStringValue; // esi
  unsigned int v21; // r15d
  DWORD v22; // ecx
  bool v23; // zf
  bool v24; // sf
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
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
  __int64 v41; // r9
  __int64 v42; // rdx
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
  __int64 v55; // r9
  __int64 v56; // rdx
  unsigned int v57; // eax
  int v58; // eax
  __int64 v59; // r14
  LPBYTE v60; // r15
  unsigned int v61; // r12d
  int v62; // eax
  LSTATUS v63; // eax
  const unsigned __int16 *v64; // rdx
  DWORD v65; // ecx
  bool v66; // zf
  int v67; // eax
  __int64 v68; // r9
  __int64 v69; // rdx
  unsigned int v70; // eax
  int v71; // eax
  char v72; // r14
  __int64 v73; // rax
  const unsigned __int16 *v74; // rdx
  int v75; // eax
  unsigned __int64 v76; // r9
  __int64 v77; // rdx
  int appended; // eax
  struct Common::COMMON_STRING *v79; // rcx
  int v80; // eax
  struct Common::COMMON_STRING *v81; // rcx
  struct Common::COMMON_STRING *v82; // rcx
  int v83; // eax
  struct Common::COMMON_STRING *v84; // rcx
  unsigned __int16 *v85; // rdx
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
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+3Fh]
  unsigned int v100; // [rsp+118h] [rbp+4Fh] BYREF
  struct Common::COMMON_STRING *v101; // [rsp+128h] [rbp+5Fh]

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
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v92);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v94);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v96);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpData);
    Common::GlobalHeap::Free(0LL);
    Common::RegistryKey::~RegistryKey(&v87);
    Common::RegistryKey::~RegistryKey(&v88);
    Common::RegistryKey::~RegistryKey(&hKey);
    return 2147942487LL;
  }
  v11 = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)&hKey, (int *)cbData);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x417,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v11);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v92);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v94);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v96);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpData);
    Common::GlobalHeap::Free(0LL);
    Common::RegistryKey::~RegistryKey(&v87);
    Common::RegistryKey::~RegistryKey(&v88);
    Common::RegistryKey::~RegistryKey(&hKey);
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
    MultiStringValue = Value;
    if ( !Value || Value == 234 )
    {
      if ( (cbData[0] & 1) != 0 )
      {
        MultiStringValue = -2147024883;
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
          MultiStringValue = 234;
        }
      }
      v21 = 0;
      LODWORD(v15) = v22;
      v23 = MultiStringValue == 0;
      if ( MultiStringValue <= 0 )
        goto LABEL_30;
      MultiStringValue = (unsigned __int16)MultiStringValue;
      goto LABEL_28;
    }
    v21 = 0;
    if ( Value > 0 )
      break;
LABEL_32:
    if ( MultiStringValue != -2147024662 )
    {
      v24 = MultiStringValue < 0;
      if ( MultiStringValue )
        goto LABEL_55;
      if ( (unsigned int)v15 <= v17 )
        goto LABEL_54;
    }
    if ( (unsigned int)v15 > 0x7FFF )
    {
      v26 = 659LL;
LABEL_40:
      MultiStringValue = -2147016669;
      v27 = 2147950627LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)v27);
LABEL_56:
      v30 = 1050LL;
      goto LABEL_57;
    }
    v25 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)lpData, v15);
    MultiStringValue = v25;
    if ( v25 < 0 )
    {
      v27 = (unsigned int)v25;
      v26 = 660LL;
      goto LABEL_41;
    }
  }
  MultiStringValue = (unsigned __int16)Value;
LABEL_28:
  MultiStringValue |= 0x80070000;
LABEL_29:
  v23 = MultiStringValue == 0;
LABEL_30:
  if ( !v23 || (unsigned int)v15 > v17 )
    goto LABEL_32;
  if ( (unsigned int)v15 > 0x7FFF )
  {
    v26 = 653LL;
    goto LABEL_40;
  }
  if ( v91 )
    v28 = v91 - 1;
  else
    v28 = 0;
  if ( (unsigned int)v15 <= v28
    || (v29 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)lpData, v15), MultiStringValue = v29, v29 >= 0) )
  {
    LODWORD(lpData[0]) = v15;
    if ( (_DWORD)v15 )
      *(_WORD *)&lpData[1][2 * (unsigned int)v15] = 0;
    MultiStringValue = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D0,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v29);
  }
LABEL_54:
  v24 = MultiStringValue < 0;
LABEL_55:
  if ( v24 )
    goto LABEL_56;
  MultiStringValue = Common::RegistryKey::OpenSubKey(&hKey, L"Applications", 131097LL, &v88);
  if ( MultiStringValue < 0 )
  {
    v30 = 1053LL;
    goto LABEL_57;
  }
  MultiStringValue = Common::RegistryKey::OpenSubKey(&v88, a3[1], 131097LL, &v87);
  if ( MultiStringValue < 0 )
  {
    v30 = 1054LL;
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
    MultiStringValue = v36;
    if ( v36 && v36 != 234 )
    {
      if ( v36 > 0 )
      {
        MultiStringValue = (unsigned __int16)v36;
        goto LABEL_85;
      }
LABEL_89:
      if ( MultiStringValue != -2147024662 )
      {
        v39 = MultiStringValue < 0;
        if ( MultiStringValue )
          goto LABEL_111;
        if ( (unsigned int)v32 <= v21 )
          goto LABEL_110;
      }
      if ( (unsigned int)v32 > 0x104 )
      {
        v42 = 659LL;
LABEL_97:
        MultiStringValue = -2147016669;
        v41 = 2147950627LL;
LABEL_98:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v42,
          (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)v41);
LABEL_112:
        v30 = 1057LL;
        goto LABEL_57;
      }
      v40 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v96, v32);
      v21 = 0;
      MultiStringValue = v40;
      if ( v40 < 0 )
      {
        v41 = (unsigned int)v40;
        v42 = 660LL;
        goto LABEL_98;
      }
      continue;
    }
    break;
  }
  if ( (cbData[0] & 1) != 0 )
  {
    MultiStringValue = -2147024883;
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
      MultiStringValue = 234;
    }
  }
  LODWORD(v32) = v37;
  v38 = MultiStringValue == 0;
  if ( MultiStringValue > 0 )
  {
    MultiStringValue = (unsigned __int16)MultiStringValue;
LABEL_85:
    MultiStringValue |= 0x80070000;
LABEL_86:
    v38 = MultiStringValue == 0;
  }
  if ( !v38 || (unsigned int)v32 > v21 )
    goto LABEL_89;
  if ( (unsigned int)v32 > 0x104 )
  {
    v42 = 653LL;
    goto LABEL_97;
  }
  v43 = 0;
  if ( v34 )
    v43 = v34 - 1;
  if ( (unsigned int)v32 > v43 )
  {
    v44 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v96, v32);
    MultiStringValue = v44;
    if ( v44 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D0,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v44);
      goto LABEL_110;
    }
    v33 = v96[1];
  }
  LODWORD(v96[0]) = v32;
  if ( (_DWORD)v32 )
    *(_WORD *)&v33[2 * (unsigned int)v32] = 0;
  MultiStringValue = 0;
LABEL_110:
  v39 = MultiStringValue < 0;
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
    MultiStringValue = v50;
    if ( v50 && v50 != 234 )
    {
      if ( v50 > 0 )
      {
        MultiStringValue = (unsigned __int16)v50;
        goto LABEL_134;
      }
LABEL_138:
      if ( MultiStringValue != -2147024662 )
      {
        v53 = MultiStringValue < 0;
        if ( MultiStringValue )
          goto LABEL_160;
        if ( (unsigned int)v45 <= v48 )
          goto LABEL_159;
      }
      if ( (unsigned int)v45 > 0x7FFF )
      {
        v56 = 659LL;
LABEL_146:
        MultiStringValue = -2147016669;
        v55 = 2147950627LL;
LABEL_147:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v56,
          (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)v55);
LABEL_161:
        v30 = 1058LL;
        goto LABEL_57;
      }
      v54 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v92, v45);
      MultiStringValue = v54;
      if ( v54 < 0 )
      {
        v55 = (unsigned int)v54;
        v56 = 660LL;
        goto LABEL_147;
      }
      continue;
    }
    break;
  }
  if ( (cbData[0] & 1) != 0 )
  {
    MultiStringValue = -2147024883;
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
      MultiStringValue = 234;
    }
  }
  LODWORD(v45) = v51;
  v52 = MultiStringValue == 0;
  if ( MultiStringValue > 0 )
  {
    MultiStringValue = (unsigned __int16)MultiStringValue;
LABEL_134:
    MultiStringValue |= 0x80070000;
LABEL_135:
    v52 = MultiStringValue == 0;
  }
  if ( !v52 || (unsigned int)v45 > v48 )
    goto LABEL_138;
  if ( (unsigned int)v45 > 0x7FFF )
  {
    v56 = 653LL;
    goto LABEL_146;
  }
  v57 = 0;
  if ( v47 )
    v57 = v47 - 1;
  if ( (unsigned int)v45 > v57 )
  {
    v58 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v92, v45);
    MultiStringValue = v58;
    if ( v58 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D0,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v58);
      v46 = v92[1];
      goto LABEL_159;
    }
    v46 = v92[1];
  }
  LODWORD(v92[0]) = v45;
  if ( (_DWORD)v45 )
    *(_WORD *)&v46[2 * (unsigned int)v45] = 0;
  MultiStringValue = 0;
LABEL_159:
  v53 = MultiStringValue < 0;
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
    MultiStringValue = v63;
    if ( v63 && v63 != 234 )
    {
      if ( v63 > 0 )
      {
        MultiStringValue = (unsigned __int16)v63;
        goto LABEL_184;
      }
LABEL_188:
      if ( MultiStringValue != -2147024662 && (MultiStringValue || (unsigned int)v59 <= v61) )
        goto LABEL_210;
      if ( (unsigned int)v59 > 0x7FFF )
      {
        v69 = 659LL;
LABEL_196:
        MultiStringValue = -2147016669;
        v68 = 2147950627LL;
LABEL_197:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v69,
          (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)v68);
LABEL_211:
        v30 = 1059LL;
        goto LABEL_57;
      }
      v67 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v94, v59);
      MultiStringValue = v67;
      if ( v67 < 0 )
      {
        v68 = (unsigned int)v67;
        v69 = 660LL;
        goto LABEL_197;
      }
      continue;
    }
    break;
  }
  if ( (cbData[0] & 1) != 0 )
  {
    MultiStringValue = -2147024883;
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
      MultiStringValue = 234;
    }
  }
  LODWORD(v59) = v65;
  v66 = MultiStringValue == 0;
  if ( MultiStringValue > 0 )
  {
    MultiStringValue = (unsigned __int16)MultiStringValue;
LABEL_184:
    MultiStringValue |= 0x80070000;
LABEL_185:
    v66 = MultiStringValue == 0;
  }
  if ( !v66 || (unsigned int)v59 > v61 )
    goto LABEL_188;
  if ( (unsigned int)v59 > 0x7FFF )
  {
    v69 = 653LL;
    goto LABEL_196;
  }
  if ( v95 )
    v70 = v95 - 1;
  else
    v70 = 0;
  if ( (unsigned int)v59 > v70 )
  {
    v71 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v94, v59);
    MultiStringValue = v71;
    if ( v71 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D0,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v71);
      v60 = v94[1];
      goto LABEL_210;
    }
    v60 = v94[1];
  }
  LODWORD(v94[0]) = v59;
  if ( (_DWORD)v59 )
    *(_WORD *)&v60[2 * (unsigned int)v59] = 0;
  MultiStringValue = 0;
LABEL_210:
  if ( MultiStringValue < 0 )
    goto LABEL_211;
  MultiStringValue = Common::RegistryKey::GetMultiStringValue(&v87, v64, 0LL, &v100);
  if ( (int)(MultiStringValue + 0x80000000) < 0 || MultiStringValue == -2147024662 )
  {
    v73 = 2LL * v100;
    *(_QWORD *)cbData = 0LL;
    if ( !is_mul_ok(v100, 2uLL) )
      v73 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v73, (void **)cbData);
    v10 = *(BYTE **)cbData;
    if ( !*(_QWORD *)cbData )
    {
      MultiStringValue = -2147024882;
      goto LABEL_58;
    }
    Common::GlobalHeap::Free(0LL);
    v75 = Common::RegistryKey::GetMultiStringValue(&v87, v74, v10, &v100);
    MultiStringValue = v75;
    if ( v75 >= 0 )
    {
      v72 = 1;
LABEL_224:
      v98[1] = lpData;
      v98[0] = &Common::StringBufferBuilder::`vftable';
      v98[2] = lpData;
      appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)v98, 92);
      MultiStringValue = appended;
      if ( appended >= 0 )
      {
        v79 = v101;
        v80 = (int)lpData[0];
        LODWORD(lpData[0]) = 0;
        v91 = 0;
        *(_DWORD *)v101 = v80;
        *((LPBYTE *)v79 + 1) = lpData[1];
        v81 = a5;
        lpData[1] = 0LL;
        *(_DWORD *)a5 = v96[0];
        *((LPBYTE *)v81 + 1) = v96[1];
        v82 = a6;
        *(_DWORD *)a6 = v94[0];
        v83 = (int)v92[0];
        *((_QWORD *)v82 + 1) = v60;
        v84 = a7;
        *(_DWORD *)a7 = v83;
        *((_QWORD *)v84 + 1) = v46;
        if ( v72 )
        {
          v85 = (unsigned __int16 *)v10;
          v10 = 0LL;
          *a9 = v100;
        }
        else
        {
          v85 = 0LL;
          *a9 = 0;
        }
        *a8 = v85;
        Common::GlobalHeap::Free(v10);
        if ( (unsigned __int64)v87 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v87);
        if ( (unsigned __int64)v88 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v88);
        if ( (unsigned __int64)v14 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v14);
        return (unsigned int)MultiStringValue;
      }
      v76 = (unsigned int)appended;
      v77 = 1079LL;
    }
    else
    {
      v76 = (unsigned int)v75;
      v77 = 1067LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v77,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)v76);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v92);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v94);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v96);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpData);
    v31 = v10;
    goto LABEL_59;
  }
  if ( MultiStringValue == -2147024894 )
  {
    v72 = 0;
    goto LABEL_224;
  }
  v30 = 1075LL;
LABEL_57:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v30,
    (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)MultiStringValue);
LABEL_58:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v92);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v94);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v96);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpData);
  v31 = 0LL;
LABEL_59:
  Common::GlobalHeap::Free(v31);
  Common::RegistryKey::~RegistryKey(&v87);
  Common::RegistryKey::~RegistryKey(&v88);
  Common::RegistryKey::~RegistryKey(&hKey);
  return (unsigned int)MultiStringValue;
}
