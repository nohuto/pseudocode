/*
 * XREFs of ??$ParseNumber@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@@Z
 * Callers:
 *     ??$ParseValue@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@@Z
 * Callees:
 *     ??$Expand@D@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ??2@YAPEAX_K@Z
 *     ?Double@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA_NN@Z
 *     ?Int64@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA_N_J@Z
 *     ?Int@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA_NH@Z
 *     ?Pop@?$NumberStream@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@$00$0A@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@QEAAPEBDXZ
 *     ?Resize@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z
 *     ?StrtodFullPrecision@internal@tip_rapidjson@@YANNHPEBD_K1H@Z
 *     ?Take@?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@QEAADXZ
 *     ?Uint64@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA_N_K@Z
 *     ?Uint@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA_NI@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

char __fastcall tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseNumber<272,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>>(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  double v3; // xmm1_8
  __int64 v4; // rax
  unsigned int v6; // r12d
  __int64 v7; // rcx
  double v9; // xmm6_8
  int v10; // eax
  unsigned int v11; // esi
  char v12; // r15
  int v13; // r14d
  unsigned __int64 v14; // r13
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  _BYTE *v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // r14
  int v23; // r12d
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // r8
  char v31; // si
  unsigned __int64 v32; // rcx
  __int64 v33; // rdx
  LPVOID v34; // rax
  unsigned __int64 v35; // rcx
  int v36; // eax
  int v37; // eax
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  _BYTE *v41; // rax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // r8
  char v48; // si
  _BYTE *v49; // rax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // r8
  char v56; // si
  _BYTE *v57; // rax
  char v58; // al
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  __int64 v63; // r8
  char v64; // si
  unsigned __int64 v65; // rcx
  __int64 v66; // rdx
  LPVOID v67; // rax
  unsigned __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rdx
  _BYTE *v71; // rax
  __int64 v72; // rsi
  int v73; // eax
  int v74; // eax
  int v75; // eax
  int v76; // eax
  __int64 v77; // r8
  char v78; // si
  unsigned __int64 v79; // rcx
  __int64 v80; // rdx
  LPVOID v81; // rax
  unsigned __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rdx
  _BYTE *v85; // rax
  int v86; // eax
  int v87; // eax
  int v88; // eax
  __int64 v89; // r8
  char v90; // si
  unsigned __int64 v91; // rcx
  __int64 v92; // rdx
  LPVOID v93; // rax
  unsigned __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // rdx
  _BYTE *v97; // rax
  __int64 v98; // rax
  int v99; // eax
  int v100; // eax
  int v101; // eax
  int v102; // eax
  int v103; // eax
  int v104; // eax
  int v105; // eax
  int v106; // eax
  int v107; // eax
  int v108; // eax
  int v109; // eax
  int v110; // eax
  int v111; // eax
  int v112; // eax
  __int64 v113; // r8
  __int64 v114; // rdx
  _BYTE *v115; // rax
  int v116; // eax
  int v117; // eax
  int v118; // eax
  __int64 v119; // r8
  char v120; // si
  unsigned __int64 v121; // rcx
  __int64 v122; // rdx
  LPVOID v123; // rax
  unsigned __int64 v124; // rcx
  __int64 v125; // r8
  __int64 v126; // rdx
  _BYTE *v127; // rax
  unsigned __int64 v128; // rcx
  __int64 v129; // rdx
  LPVOID v130; // rax
  unsigned __int64 v131; // rcx
  __int64 v132; // r8
  __int64 v133; // rdx
  _BYTE *v134; // rax
  unsigned __int64 v135; // r12
  int v136; // esi
  int v137; // eax
  int v138; // eax
  __int64 v139; // rdx
  __int64 v140; // r8
  char v141; // r14
  int v142; // eax
  int v143; // eax
  int v144; // eax
  int v145; // eax
  int v146; // eax
  int v147; // eax
  int v148; // eax
  int v149; // eax
  unsigned int v150; // edi
  tip_rapidjson::internal *v151; // rax
  __int64 v152; // rdx
  tip_rapidjson::internal *v153; // rcx
  __int64 v154; // r8
  int v155; // eax
  int v156; // eax
  unsigned __int64 v158; // [rsp+30h] [rbp-61h]
  char v159; // [rsp+38h] [rbp-59h]
  char v160; // [rsp+39h] [rbp-58h]
  char v161; // [rsp+3Ah] [rbp-57h]
  unsigned int v162; // [rsp+3Ch] [rbp-55h]
  int v163; // [rsp+40h] [rbp-51h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-49h] BYREF
  int v165; // [rsp+60h] [rbp-31h]
  _QWORD *v166; // [rsp+68h] [rbp-29h]
  __int64 v167; // [rsp+70h] [rbp-21h]
  _QWORD v168[2]; // [rsp+78h] [rbp-19h] BYREF
  char *v169; // [rsp+88h] [rbp-9h]

  v4 = a2[1];
  v168[1] = a1;
  v6 = 0;
  v7 = *a2;
  LODWORD(v169) = 0;
  v9 = 0.0;
  v167 = v4;
  v159 = 0;
  v166 = a3;
  v168[0] = a2;
  v10 = std::istream::peek(v7);
  if ( v10 == -1 || (_BYTE)v10 != 45 )
  {
    v161 = 0;
  }
  else
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v161 = 1;
  }
  v11 = 0;
  v12 = 0;
  v162 = 0;
  v13 = 0;
  v160 = 0;
  v163 = 0;
  v14 = 0LL;
  v15 = std::istream::peek(*a2);
  v16 = *a2;
  if ( v15 != -1 && (_BYTE)v15 == 48 )
  {
    v162 = 0;
    v17 = std::istream::peek(v16);
    if ( v17 != -1 )
    {
      LOBYTE(v11) = v17;
    }
    if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
    {
      tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1, v18, v19);
    }
    v20 = *(_BYTE **)(a1 + 24);
    if ( (unsigned __int64)(v20 + 1) > *(_QWORD *)(a1 + 32) )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    *(_QWORD *)(a1 + 24) = v20 + 1;
    v6 = 1;
    LODWORD(v169) = 1;
    *v20 = v11;
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
LABEL_13:
    v11 = v162;
    goto LABEL_14;
  }
  v36 = std::istream::peek(v16);
  if ( v36 == -1 || (char)v36 < 49 || (v37 = std::istream::peek(*a2), v37 != -1) && (char)v37 > 57 )
  {
    v99 = std::istream::peek(*a2);
    if ( (v99 == -1 || (_BYTE)v99 != 73) && ((v100 = std::istream::peek(*a2), v100 == -1) || (_BYTE)v100 != 78) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
    }
    else
    {
      v159 = 1;
      v101 = std::istream::peek(*a2);
      if ( v101 != -1 && (_BYTE)v101 == 78 )
      {
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        v102 = std::istream::peek(*a2);
        if ( v102 != -1 && (_BYTE)v102 == 97 )
        {
          tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
          v103 = std::istream::peek(*a2);
          if ( v103 != -1 && (_BYTE)v103 == 78 )
          {
            tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
            v9 = DOUBLE_NaN;
LABEL_162:
            v12 = 0;
            goto LABEL_14;
          }
        }
      }
      v104 = std::istream::peek(*a2);
      if ( v104 == -1
        || (_BYTE)v104 != 73
        || (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2), v105 = std::istream::peek(*a2), v105 == -1)
        || (_BYTE)v105 != 110
        || (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2), v106 = std::istream::peek(*a2), v106 == -1)
        || (_BYTE)v106 != 102 )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
      }
      else
      {
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        if ( v161 )
        {
          v9 = DOUBLE_NInf;
        }
        else
        {
          v9 = DOUBLE__Inf;
        }
        v107 = std::istream::peek(*a2);
        if ( v107 == -1 || (_BYTE)v107 != 105 )
        {
          goto LABEL_162;
        }
        v108 = std::istream::peek(*a2);
        if ( v108 != -1 && (_BYTE)v108 == 105 )
        {
          tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
          v109 = std::istream::peek(*a2);
          if ( v109 != -1 && (_BYTE)v109 == 110 )
          {
            tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
            v110 = std::istream::peek(*a2);
            if ( v110 != -1 && (_BYTE)v110 == 105 )
            {
              tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
              v111 = std::istream::peek(*a2);
              if ( v111 != -1 && (_BYTE)v111 == 116 )
              {
                tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
                v112 = std::istream::peek(*a2);
                if ( v112 != -1 && (_BYTE)v112 == 121 )
                {
                  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
                  goto LABEL_162;
                }
              }
            }
          }
        }
        if ( *(_DWORD *)(a1 + 48) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
      }
    }
    v98 = a2[1];
    *(_DWORD *)(a1 + 48) = 3;
LABEL_293:
    *(_QWORD *)(a1 + 56) = v98;
    return v98;
  }
  v38 = std::istream::peek(*a2);
  if ( v38 != -1 )
  {
    LOBYTE(v11) = v38;
  }
  if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
  {
    tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1, v39, v40);
  }
  v41 = *(_BYTE **)(a1 + 24);
  if ( (unsigned __int64)(v41 + 1) > *(_QWORD *)(a1 + 32) )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *(_QWORD *)(a1 + 24) = v41 + 1;
  v6 = 1;
  LODWORD(v169) = 1;
  *v41 = v11;
  v11 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48;
  v162 = v11;
  if ( v161 )
  {
    while ( 1 )
    {
      v42 = std::istream::peek(*a2);
      if ( v42 == -1 )
      {
        break;
      }
      if ( (char)v42 < 48 )
      {
        break;
      }
      v43 = std::istream::peek(*a2);
      if ( v43 != -1 && (char)v43 > 57 )
      {
        break;
      }
      if ( v11 >= 0xCCCCCCC )
      {
        if ( v11 != 214748364 )
        {
          goto LABEL_75;
        }
        v44 = std::istream::peek(*a2);
        if ( v44 != -1 && (char)v44 > 56 )
        {
          goto LABEL_75;
        }
      }
      v45 = std::istream::peek(*a2);
      v48 = 0;
      if ( v45 != -1 )
      {
        v48 = v45;
      }
      if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
      {
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1, v46, v47);
      }
      v49 = *(_BYTE **)(a1 + 24);
      if ( (unsigned __int64)(v49 + 1) > *(_QWORD *)(a1 + 32) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      *(_QWORD *)(a1 + 24) = v49 + 1;
      LODWORD(v169) = ++v6;
      *v49 = v48;
      ++v13;
      v11 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v162 - 24);
      v162 = v11;
    }
  }
  else
  {
    while ( 1 )
    {
      v50 = std::istream::peek(*a2);
      if ( v50 == -1 )
      {
        break;
      }
      if ( (char)v50 < 48 )
      {
        break;
      }
      v51 = std::istream::peek(*a2);
      if ( v51 != -1 && (char)v51 > 57 )
      {
        break;
      }
      if ( v11 >= 0x19999999 )
      {
        if ( v11 != 429496729 || (v52 = std::istream::peek(*a2), v52 != -1) && (char)v52 > 53 )
        {
LABEL_75:
          v14 = v11;
          v12 = 1;
          break;
        }
      }
      v53 = std::istream::peek(*a2);
      v56 = 0;
      if ( v53 != -1 )
      {
        v56 = v53;
      }
      if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
      {
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1, v54, v55);
      }
      v57 = *(_BYTE **)(a1 + 24);
      if ( (unsigned __int64)(v57 + 1) > *(_QWORD *)(a1 + 32) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      *(_QWORD *)(a1 + 24) = v57 + 1;
      LODWORD(v169) = ++v6;
      *v57 = v56;
      ++v13;
      v11 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v162 - 24);
      v162 = v11;
    }
  }
  v160 = v12;
  v9 = 0.0;
  v58 = v12;
  v12 = 0;
  v163 = v13;
  v159 = 0;
  if ( v58 )
  {
    v12 = 0;
    v162 = v11;
    v160 = v58;
    v163 = v13;
    if ( v161 )
    {
      while ( 1 )
      {
        v59 = std::istream::peek(*a2);
        v159 = 0;
        if ( v59 == -1 )
        {
          break;
        }
        if ( (char)v59 < 48 )
        {
          break;
        }
        v60 = std::istream::peek(*a2);
        if ( v60 != -1 )
        {
          v12 = 0;
          v159 = 0;
          if ( (char)v60 > 57 )
          {
            break;
          }
        }
        if ( v14 >= 0xCCCCCCCCCCCCCCCLL )
        {
          if ( v14 != 0xCCCCCCCCCCCCCCCLL || (v61 = std::istream::peek(*a2), v61 != -1) && (char)v61 > 56 )
          {
            v72 = v14;
            goto LABEL_101;
          }
        }
        v62 = std::istream::peek(*a2);
        v63 = *(_QWORD *)(a1 + 24);
        v12 = 0;
        v64 = 0;
        if ( v62 != -1 )
        {
          v64 = v62;
        }
        v65 = *(_QWORD *)(a1 + 32);
        if ( v63 + 1 > v65 )
        {
          v66 = *(_QWORD *)(a1 + 16);
          if ( v66 )
          {
            v68 = ((v65 - v66 + 1) >> 1) + v65 - v66;
          }
          else
          {
            v66 = 0LL;
            if ( !*(_QWORD *)a1 )
            {
              v67 = operator new(1uLL);
              v63 = *(_QWORD *)(a1 + 24);
              v66 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v67;
              *(_QWORD *)(a1 + 8) = v67;
            }
            v68 = *(_QWORD *)(a1 + 40);
          }
          v69 = v63 - v66;
          v70 = v69 + 1;
          if ( v68 >= v69 + 1 )
          {
            v70 = v68;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v70, v69);
        }
        v71 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v71 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        *(_QWORD *)(a1 + 24) = v71 + 1;
        LODWORD(v169) = ++v6;
        *v71 = v64;
        v163 = ++v13;
        v14 = (unsigned int)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + 10 * v14;
      }
    }
    else
    {
      while ( 1 )
      {
        v72 = v14;
        v73 = std::istream::peek(*a2);
        v159 = 0;
        if ( v73 == -1 )
        {
          break;
        }
        if ( (char)v73 < 48 )
        {
          break;
        }
        v74 = std::istream::peek(*a2);
        if ( v74 != -1 )
        {
          v12 = 0;
          v159 = 0;
          if ( (char)v74 > 57 )
          {
            break;
          }
        }
        if ( v14 >= 0x1999999999999999LL )
        {
          if ( v14 != 0x1999999999999999LL || (v75 = std::istream::peek(*a2), v75 != -1) && (char)v75 > 53 )
          {
LABEL_101:
            v159 = 0;
            v12 = 1;
            if ( v72 < 0 )
            {
              v9 = (double)(int)(v72 & 1 | ((unsigned __int64)v72 >> 1))
                 + (double)(int)(v72 & 1 | ((unsigned __int64)v72 >> 1));
            }
            else
            {
              v9 = (double)(int)v72;
            }
            while ( 1 )
            {
              v86 = std::istream::peek(*a2);
              if ( v86 == -1 )
              {
                goto LABEL_13;
              }
              if ( (char)v86 < 48 )
              {
                goto LABEL_13;
              }
              v87 = std::istream::peek(*a2);
              if ( v87 != -1 && (char)v87 > 57 )
              {
                goto LABEL_13;
              }
              if ( v9 >= 1.797693134862316e307 )
              {
                if ( *(_DWORD *)(a1 + 48) )
                {
                  std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
                  throw (std::exception *)pExceptionObject;
                }
LABEL_146:
                *(_DWORD *)(a1 + 48) = 13;
                goto LABEL_147;
              }
              v88 = std::istream::peek(*a2);
              v89 = *(_QWORD *)(a1 + 24);
              v90 = 0;
              if ( v88 != -1 )
              {
                v90 = v88;
              }
              v91 = *(_QWORD *)(a1 + 32);
              if ( v89 + 1 > v91 )
              {
                v92 = *(_QWORD *)(a1 + 16);
                if ( v92 )
                {
                  v94 = ((v91 - v92 + 1) >> 1) + v91 - v92;
                }
                else
                {
                  if ( !*(_QWORD *)a1 )
                  {
                    v93 = operator new(1uLL);
                    v89 = *(_QWORD *)(a1 + 24);
                    v92 = *(_QWORD *)(a1 + 16);
                    *(_QWORD *)a1 = v93;
                    *(_QWORD *)(a1 + 8) = v93;
                  }
                  v94 = *(_QWORD *)(a1 + 40);
                }
                v95 = v89 - v92;
                v96 = v95 + 1;
                if ( v94 >= v95 + 1 )
                {
                  v96 = v94;
                }
                tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v96, v95);
              }
              v97 = *(_BYTE **)(a1 + 24);
              if ( (unsigned __int64)(v97 + 1) > *(_QWORD *)(a1 + 32) )
              {
                std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
                throw (std::exception *)pExceptionObject;
              }
              *(_QWORD *)(a1 + 24) = v97 + 1;
              LODWORD(v169) = ++v6;
              *v97 = v90;
              v9 = v9 * 10.0 + (double)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48);
            }
          }
        }
        v76 = std::istream::peek(*a2);
        v77 = *(_QWORD *)(a1 + 24);
        v12 = 0;
        v78 = 0;
        if ( v76 != -1 )
        {
          v78 = v76;
        }
        v79 = *(_QWORD *)(a1 + 32);
        if ( v77 + 1 > v79 )
        {
          v80 = *(_QWORD *)(a1 + 16);
          if ( v80 )
          {
            v82 = ((v79 - v80 + 1) >> 1) + v79 - v80;
          }
          else
          {
            v80 = 0LL;
            if ( !*(_QWORD *)a1 )
            {
              v81 = operator new(1uLL);
              v77 = *(_QWORD *)(a1 + 24);
              v80 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v81;
              *(_QWORD *)(a1 + 8) = v81;
            }
            v82 = *(_QWORD *)(a1 + 40);
          }
          v83 = v77 - v80;
          v84 = v83 + 1;
          if ( v82 >= v83 + 1 )
          {
            v84 = v82;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v84, v83);
        }
        v85 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v85 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        *(_QWORD *)(a1 + 24) = v85 + 1;
        LODWORD(v169) = ++v6;
        *v85 = v78;
        v163 = ++v13;
        v14 = (unsigned int)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + 10 * v14;
      }
    }
    goto LABEL_13;
  }
LABEL_14:
  v21 = *a2;
  v22 = v6;
  v23 = 0;
  v165 = 0;
  v24 = std::istream::peek(v21);
  if ( v24 != -1 && (_BYTE)v24 == 46 )
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v25 = std::istream::peek(*a2);
    if ( v25 == -1 || (char)v25 < 48 || (v26 = std::istream::peek(*a2), v26 != -1) && (char)v26 > 57 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      v98 = a2[1];
      *(_DWORD *)(a1 + 48) = 14;
      goto LABEL_293;
    }
    if ( !v12 )
    {
      if ( !v160 )
      {
        v14 = v11;
      }
      while ( 1 )
      {
        v27 = std::istream::peek(*a2);
        if ( v27 == -1 )
        {
          break;
        }
        if ( (char)v27 < 48 )
        {
          break;
        }
        v28 = std::istream::peek(*a2);
        if ( v28 != -1 && (char)v28 > 57 )
        {
          break;
        }
        if ( v14 > 0x1FFFFFFFFFFFFFLL )
        {
          break;
        }
        v29 = std::istream::peek(*a2);
        v30 = *(_QWORD *)(a1 + 24);
        v31 = 0;
        if ( v29 != -1 )
        {
          v31 = v29;
        }
        v32 = *(_QWORD *)(a1 + 32);
        if ( v30 + 1 > v32 )
        {
          v33 = *(_QWORD *)(a1 + 16);
          if ( v33 )
          {
            v35 = ((v32 - v33 + 1) >> 1) + v32 - v33;
          }
          else
          {
            if ( !*(_QWORD *)a1 )
            {
              v34 = operator new(1uLL);
              v30 = *(_QWORD *)(a1 + 24);
              v33 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v34;
              *(_QWORD *)(a1 + 8) = v34;
            }
            v35 = *(_QWORD *)(a1 + 40);
          }
          v113 = v30 - v33;
          v114 = v113 + 1;
          if ( v35 >= v113 + 1 )
          {
            v114 = v35;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v114, v113);
        }
        v115 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v115 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        LODWORD(v169) = (_DWORD)v169 + 1;
        *(_QWORD *)(a1 + 24) = v115 + 1;
        *v115 = v31;
        v165 = --v23;
        v14 = (unsigned int)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + 10 * v14;
        if ( v14 )
        {
          ++v163;
        }
      }
      if ( (v14 & 0x8000000000000000uLL) != 0LL )
      {
        v9 = (double)(int)(v14 & 1 | (v14 >> 1)) + (double)(int)(v14 & 1 | (v14 >> 1));
      }
      else
      {
        v9 = (double)(int)v14;
      }
      v12 = 1;
    }
    while ( 1 )
    {
      v116 = std::istream::peek(*a2);
      if ( v116 == -1 )
      {
        break;
      }
      if ( (char)v116 < 48 )
      {
        break;
      }
      v117 = std::istream::peek(*a2);
      if ( v117 != -1 && (char)v117 > 57 )
      {
        break;
      }
      v118 = std::istream::peek(*a2);
      v119 = *(_QWORD *)(a1 + 24);
      v120 = 0;
      if ( v163 >= 17 )
      {
        if ( v118 != -1 )
        {
          v120 = v118;
        }
        v128 = *(_QWORD *)(a1 + 32);
        if ( v119 + 1 > v128 )
        {
          v129 = *(_QWORD *)(a1 + 16);
          if ( v129 )
          {
            v131 = ((v128 - v129 + 1) >> 1) + v128 - v129;
          }
          else
          {
            if ( !*(_QWORD *)a1 )
            {
              v130 = operator new(1uLL);
              v119 = *(_QWORD *)(a1 + 24);
              v129 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v130;
              *(_QWORD *)(a1 + 8) = v130;
            }
            v131 = *(_QWORD *)(a1 + 40);
          }
          v132 = v119 - v129;
          v133 = v132 + 1;
          if ( v131 >= v132 + 1 )
          {
            v133 = v131;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v133, v132);
        }
        v134 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v134 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        LODWORD(v169) = (_DWORD)v169 + 1;
        *(_QWORD *)(a1 + 24) = v134 + 1;
        *v134 = v120;
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      }
      else
      {
        if ( v118 != -1 )
        {
          v120 = v118;
        }
        v121 = *(_QWORD *)(a1 + 32);
        if ( v119 + 1 > v121 )
        {
          v122 = *(_QWORD *)(a1 + 16);
          if ( v122 )
          {
            v124 = ((v121 - v122 + 1) >> 1) + v121 - v122;
          }
          else
          {
            if ( !*(_QWORD *)a1 )
            {
              v123 = operator new(1uLL);
              v119 = *(_QWORD *)(a1 + 24);
              v122 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v123;
              *(_QWORD *)(a1 + 8) = v123;
            }
            v124 = *(_QWORD *)(a1 + 40);
          }
          v125 = v119 - v122;
          v126 = v125 + 1;
          if ( v124 >= v125 + 1 )
          {
            v126 = v124;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v126, v125);
        }
        v127 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v127 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        LODWORD(v169) = (_DWORD)v169 + 1;
        *(_QWORD *)(a1 + 24) = v127 + 1;
        *v127 = v120;
        v165 = --v23;
        v9 = (double)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + v9 * 10.0;
        if ( v9 > 0.0 )
        {
          ++v163;
        }
      }
    }
  }
  v135 = v22;
  v136 = 0;
  v137 = std::istream::peek(*a2);
  if ( v137 == -1 || (_BYTE)v137 != 101 )
  {
    v138 = std::istream::peek(*a2);
    if ( v138 == -1 || (_BYTE)v138 != 69 )
    {
      goto LABEL_264;
    }
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  if ( !v12 )
  {
    v12 = 1;
  }
  v141 = 0;
  v142 = std::istream::peek(*a2);
  if ( v142 == -1 || (_BYTE)v142 != 43 )
  {
    v143 = std::istream::peek(*a2);
    if ( v143 != -1 && (_BYTE)v143 == 45 )
    {
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      v141 = 1;
    }
  }
  else
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  }
  v144 = std::istream::peek(*a2);
  if ( v144 == -1 || (char)v144 < 48 || (v145 = std::istream::peek(*a2), v145 != -1) && (char)v145 > 57 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v98 = a2[1];
    *(_DWORD *)(a1 + 48) = 15;
    goto LABEL_293;
  }
  v136 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48;
  if ( v141 )
  {
    while ( 1 )
    {
      v146 = std::istream::peek(*a2);
      if ( v146 == -1 )
      {
        break;
      }
      if ( (char)v146 < 48 )
      {
        break;
      }
      v147 = std::istream::peek(*a2);
      if ( v147 != -1 && (char)v147 > 57 )
      {
        break;
      }
      v136 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v136 - 24);
      if ( v136 >= 214748364 )
      {
        while ( 1 )
        {
          v148 = std::istream::peek(*a2);
          if ( v148 == -1 )
          {
            break;
          }
          if ( (char)v148 < 48 )
          {
            break;
          }
          v149 = std::istream::peek(*a2);
          if ( v149 != -1 && (char)v149 > 57 )
          {
            break;
          }
          tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        }
      }
    }
    v136 = -v136;
  }
  else
  {
    while ( 1 )
    {
      v155 = std::istream::peek(*a2);
      if ( v155 == -1 )
      {
        break;
      }
      if ( (char)v155 < 48 )
      {
        break;
      }
      v156 = std::istream::peek(*a2);
      if ( v156 != -1 && (char)v156 > 57 )
      {
        break;
      }
      v136 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v136 - 24);
      if ( v136 > 308 - v165 )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        goto LABEL_146;
      }
    }
  }
LABEL_264:
  v150 = (unsigned int)v169;
  v151 = (tip_rapidjson::internal *)tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::NumberStream<tip_rapidjson::BasicIStreamWrapper<std::istream>,1,0>::Pop(
                                      (__int64)v168,
                                      v139,
                                      v140);
  if ( v12 )
  {
    LODWORD(v158) = v136;
    tip_rapidjson::internal::StrtodFullPrecision(v153, v3, v151, (double *)v150, v135, v158);
LABEL_277:
    LOBYTE(v98) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Double(
                    v166,
                    v152,
                    v154);
    goto LABEL_285;
  }
  if ( v159 )
  {
    goto LABEL_277;
  }
  if ( v160 )
  {
    if ( v161 )
    {
      LOBYTE(v98) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Int64(
                      v166,
                      -(__int64)v14,
                      v154);
    }
    else
    {
      LOBYTE(v98) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Uint64(
                      v166,
                      v14,
                      v154);
    }
  }
  else if ( v161 )
  {
    LOBYTE(v98) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Int(
                    v166,
                    -v162,
                    v154);
  }
  else
  {
    LOBYTE(v98) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Uint(
                    v166,
                    v162,
                    v154);
  }
LABEL_285:
  if ( !(_BYTE)v98 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    *(_DWORD *)(a1 + 48) = 16;
LABEL_147:
    v98 = v167;
    goto LABEL_293;
  }
  return v98;
}
