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
 *     _CxxThrowException_0
 */

char __fastcall tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseNumber<272,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>>(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  double v3; // xmm1_8
  char v4; // r15
  __int64 v5; // rax
  __int64 v8; // rcx
  unsigned int v9; // r13d
  double v10; // xmm6_8
  int v11; // eax
  char v12; // si
  unsigned __int64 v13; // r12
  int v14; // r14d
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // si
  _BYTE *v23; // rcx
  unsigned int v24; // r14d
  int v25; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  char v30; // si
  _BYTE *v31; // rcx
  unsigned __int64 v32; // r14
  int v33; // r13d
  int v34; // eax
  unsigned __int64 v35; // r12
  int v36; // esi
  int v37; // eax
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  double *v41; // rdi
  tip_rapidjson::internal *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r8
  char v49; // si
  _BYTE *v50; // rcx
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // r8
  char v57; // si
  _BYTE *v58; // rcx
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  int v66; // eax
  int v67; // eax
  int v68; // eax
  int v69; // eax
  int v70; // eax
  int v71; // eax
  int v72; // eax
  int v73; // eax
  int v74; // eax
  int v75; // eax
  int v76; // eax
  int v77; // eax
  __int64 v78; // r8
  char v79; // si
  unsigned __int64 v80; // rcx
  __int64 v81; // rdx
  void *v82; // rax
  unsigned __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rdx
  _BYTE *v86; // rcx
  __int64 v87; // rsi
  int v88; // eax
  int v89; // eax
  int v90; // eax
  int v91; // eax
  __int64 v92; // r8
  char v93; // si
  unsigned __int64 v94; // rcx
  __int64 v95; // rdx
  void *v96; // rax
  unsigned __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // rdx
  _BYTE *v100; // rcx
  int v101; // eax
  int v102; // eax
  __int64 v103; // r8
  char v104; // si
  unsigned __int64 v105; // rcx
  __int64 v106; // rdx
  void *v107; // rax
  unsigned __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // rdx
  _BYTE *v111; // rcx
  int v112; // eax
  int v113; // eax
  int v114; // eax
  int v115; // eax
  int v116; // eax
  __int64 v117; // r8
  char v118; // si
  unsigned __int64 v119; // rcx
  __int64 v120; // rdx
  void *v121; // rax
  unsigned __int64 v122; // rcx
  __int64 v123; // r8
  __int64 v124; // rdx
  _BYTE *v125; // rcx
  int v126; // r12d
  int v127; // eax
  int v128; // eax
  int v129; // eax
  __int64 v130; // r8
  char v131; // si
  unsigned __int64 v132; // rcx
  __int64 v133; // rdx
  void *v134; // rax
  unsigned __int64 v135; // rcx
  __int64 v136; // r8
  __int64 v137; // rdx
  _BYTE *v138; // rcx
  unsigned __int64 v139; // rcx
  __int64 v140; // rdx
  void *v141; // rax
  unsigned __int64 v142; // rcx
  __int64 v143; // r8
  __int64 v144; // rdx
  _BYTE *v145; // rcx
  char v146; // r14
  int v147; // eax
  int v148; // eax
  int v149; // eax
  int v150; // eax
  int v151; // eax
  int v152; // eax
  int v153; // eax
  int v154; // eax
  int v155; // eax
  int v156; // eax
  unsigned __int64 v158; // [rsp+30h] [rbp-51h]
  int v159; // [rsp+38h] [rbp-49h]
  unsigned int v160; // [rsp+3Ch] [rbp-45h]
  __int64 v161; // [rsp+40h] [rbp-41h]
  __int64 v162; // [rsp+48h] [rbp-39h]
  _QWORD v163[2]; // [rsp+50h] [rbp-31h] BYREF
  char *v164; // [rsp+60h] [rbp-21h]
  _BYTE pExceptionObject[24]; // [rsp+68h] [rbp-19h] BYREF
  char v166; // [rsp+E8h] [rbp+67h]
  char v167; // [rsp+F0h] [rbp+6Fh]
  char v169; // [rsp+100h] [rbp+7Fh]

  v4 = 0;
  v5 = a2[1];
  v163[1] = a1;
  v8 = *a2;
  v9 = 0;
  v162 = v5;
  v10 = 0.0;
  v163[0] = a2;
  LODWORD(v164) = 0;
  v169 = 0;
  v11 = std::istream::peek(v8);
  if ( (_BYTE)v11 != 45 || v11 == -1 )
  {
    v12 = 0;
  }
  else
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v12 = 1;
  }
  v13 = 0LL;
  v166 = v12;
  v14 = 0;
  v160 = 0;
  v161 = 0LL;
  v167 = 0;
  v159 = 0;
  v15 = std::istream::peek(*a2);
  v16 = *a2;
  if ( (_BYTE)v15 == 48 && v15 != -1 )
  {
    v160 = 0;
    v46 = std::istream::peek(v16);
    v49 = 0;
    if ( v46 != -1 )
    {
      v49 = v46;
    }
    if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
    {
      tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1, v47, v48);
    }
    v50 = *(_BYTE **)(a1 + 24);
    if ( (unsigned __int64)(v50 + 1) > *(_QWORD *)(a1 + 32) )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v9 = 1;
    *(_QWORD *)(a1 + 24) = v50 + 1;
    LODWORD(v164) = 1;
    *v50 = v49;
LABEL_55:
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    goto LABEL_25;
  }
  v17 = std::istream::peek(v16);
  if ( v17 != -1 && (char)v17 >= 49 )
  {
    v18 = std::istream::peek(*a2);
    if ( (char)v18 <= 57 || v18 == -1 )
    {
      v19 = std::istream::peek(*a2);
      v22 = 0;
      if ( v19 != -1 )
      {
        v22 = v19;
      }
      if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
      {
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1, v20, v21);
      }
      v23 = *(_BYTE **)(a1 + 24);
      if ( (unsigned __int64)(v23 + 1) > *(_QWORD *)(a1 + 32) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      *(_QWORD *)(a1 + 24) = v23 + 1;
      v9 = 1;
      *v23 = v22;
      LODWORD(v164) = 1;
      v24 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48;
      v160 = v24;
      if ( v166 )
      {
        while ( 1 )
        {
          v51 = std::istream::peek(*a2);
          if ( v51 == -1 )
          {
            break;
          }
          if ( (char)v51 < 48 )
          {
            break;
          }
          v52 = std::istream::peek(*a2);
          if ( v52 != -1 && (char)v52 > 57 )
          {
            break;
          }
          if ( v24 >= 0xCCCCCCC )
          {
            if ( v24 != 214748364 || (v53 = std::istream::peek(*a2), v53 != -1) && (char)v53 > 56 )
            {
LABEL_71:
              v13 = v24;
              v161 = v24;
              v167 = 1;
              break;
            }
          }
          v54 = std::istream::peek(*a2);
          v57 = 0;
          if ( v54 != -1 )
          {
            v57 = v54;
          }
          if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
          {
            tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1, v55, v56);
          }
          v58 = *(_BYTE **)(a1 + 24);
          if ( (unsigned __int64)(v58 + 1) > *(_QWORD *)(a1 + 32) )
          {
            std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
            throw (std::exception *)pExceptionObject;
          }
          *(_QWORD *)(a1 + 24) = v58 + 1;
          ++v9;
          *v58 = v57;
          LODWORD(v164) = v9;
          ++v159;
          v24 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v24 - 24);
          v160 = v24;
        }
      }
      else
      {
        while ( 1 )
        {
          v25 = std::istream::peek(*a2);
          if ( v25 == -1 )
          {
            break;
          }
          if ( (char)v25 < 48 )
          {
            break;
          }
          v26 = std::istream::peek(*a2);
          if ( (char)v26 > 57 && v26 != -1 )
          {
            break;
          }
          if ( v24 >= 0x19999999 )
          {
            if ( v24 != 429496729 )
            {
              goto LABEL_71;
            }
            v59 = std::istream::peek(*a2);
            if ( v59 != -1 && (char)v59 > 53 )
            {
              goto LABEL_71;
            }
          }
          v27 = std::istream::peek(*a2);
          v30 = 0;
          if ( v27 != -1 )
          {
            v30 = v27;
          }
          if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
          {
            tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1, v28, v29);
          }
          v31 = *(_BYTE **)(a1 + 24);
          if ( (unsigned __int64)(v31 + 1) > *(_QWORD *)(a1 + 32) )
          {
            std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
            throw (std::exception *)pExceptionObject;
          }
          *(_QWORD *)(a1 + 24) = v31 + 1;
          ++v9;
          *v31 = v30;
          LODWORD(v164) = v9;
          ++v159;
          v24 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v24 - 24);
          v160 = v24;
        }
      }
      v12 = v166;
      v14 = v159;
      goto LABEL_24;
    }
  }
  v60 = std::istream::peek(*a2);
  if ( v60 == -1 || (_BYTE)v60 != 73 )
  {
    v61 = std::istream::peek(*a2);
    if ( v61 == -1 || (_BYTE)v61 != 78 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      goto LABEL_190;
    }
  }
  v169 = 1;
  v62 = std::istream::peek(*a2);
  if ( v62 == -1
    || (_BYTE)v62 != 78
    || (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2), v63 = std::istream::peek(*a2), v63 == -1)
    || (_BYTE)v63 != 97
    || (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2), v64 = std::istream::peek(*a2), v64 == -1)
    || (_BYTE)v64 != 78 )
  {
    v65 = std::istream::peek(*a2);
    if ( v65 != -1 && (_BYTE)v65 == 73 )
    {
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      v66 = std::istream::peek(*a2);
      if ( v66 != -1 && (_BYTE)v66 == 110 )
      {
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        v67 = std::istream::peek(*a2);
        if ( v67 != -1 && (_BYTE)v67 == 102 )
        {
          tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
          if ( v12 )
          {
            v10 = DOUBLE_NInf;
          }
          else
          {
            v10 = DOUBLE__Inf;
          }
          v68 = std::istream::peek(*a2);
          if ( v68 == -1 || (_BYTE)v68 != 105 )
          {
            goto LABEL_25;
          }
          v69 = std::istream::peek(*a2);
          if ( v69 != -1 && (_BYTE)v69 == 105 )
          {
            tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
            v70 = std::istream::peek(*a2);
            if ( v70 != -1 && (_BYTE)v70 == 110 )
            {
              tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
              v71 = std::istream::peek(*a2);
              if ( v71 != -1 && (_BYTE)v71 == 105 )
              {
                tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
                v72 = std::istream::peek(*a2);
                if ( v72 != -1 && (_BYTE)v72 == 116 )
                {
                  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
                  v73 = std::istream::peek(*a2);
                  if ( v73 != -1 && (_BYTE)v73 == 121 )
                  {
                    goto LABEL_55;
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
LABEL_190:
          v45 = a2[1];
          *(_DWORD *)(a1 + 48) = 3;
          *(_QWORD *)(a1 + 56) = v45;
          if ( *(_DWORD *)(a1 + 48) )
          {
            return v45;
          }
          goto LABEL_25;
        }
      }
    }
    if ( *(_DWORD *)(a1 + 48) )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v45 = a2[1];
    *(_DWORD *)(a1 + 48) = 3;
    *(_QWORD *)(a1 + 56) = v45;
    if ( *(_DWORD *)(a1 + 48) )
    {
      return v45;
    }
LABEL_24:
    if ( v167 )
    {
      if ( v12 )
      {
        while ( 1 )
        {
          v74 = std::istream::peek(*a2);
          v4 = 0;
          if ( v74 == -1 )
          {
            break;
          }
          if ( (char)v74 < 48 )
          {
            break;
          }
          v75 = std::istream::peek(*a2);
          if ( v75 != -1 && (char)v75 > 57 )
          {
            break;
          }
          if ( v13 >= 0xCCCCCCCCCCCCCCCLL )
          {
            if ( v13 != 0xCCCCCCCCCCCCCCCLL || (v76 = std::istream::peek(*a2), v76 != -1) && (char)v76 > 56 )
            {
              v87 = v13;
              goto LABEL_139;
            }
          }
          v77 = std::istream::peek(*a2);
          v78 = *(_QWORD *)(a1 + 24);
          v79 = 0;
          if ( v77 != -1 )
          {
            v79 = v77;
          }
          v80 = *(_QWORD *)(a1 + 32);
          if ( v78 + 1 > v80 )
          {
            v81 = *(_QWORD *)(a1 + 16);
            if ( v81 )
            {
              v83 = ((v80 - v81 + 1) >> 1) + v80 - v81;
            }
            else
            {
              if ( !*(_QWORD *)a1 )
              {
                v82 = operator new(1LL);
                v78 = *(_QWORD *)(a1 + 24);
                v81 = *(_QWORD *)(a1 + 16);
                *(_QWORD *)a1 = v82;
                *(_QWORD *)(a1 + 8) = v82;
              }
              v83 = *(_QWORD *)(a1 + 40);
            }
            v84 = v78 - v81;
            v85 = v84 + 1;
            if ( v83 >= v84 + 1 )
            {
              v85 = v83;
            }
            tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v85, v84);
          }
          v86 = *(_BYTE **)(a1 + 24);
          if ( (unsigned __int64)(v86 + 1) > *(_QWORD *)(a1 + 32) )
          {
            std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
            throw (std::exception *)pExceptionObject;
          }
          *(_QWORD *)(a1 + 24) = v86 + 1;
          ++v9;
          *v86 = v79;
          LODWORD(v164) = v9;
          v159 = ++v14;
          v13 = (unsigned int)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + 10 * v13;
          v161 = v13;
        }
      }
      else
      {
        while ( 1 )
        {
          v87 = v13;
          v88 = std::istream::peek(*a2);
          v4 = 0;
          if ( v88 == -1 )
          {
            break;
          }
          if ( (char)v88 < 48 )
          {
            break;
          }
          v89 = std::istream::peek(*a2);
          if ( v89 != -1 && (char)v89 > 57 )
          {
            break;
          }
          if ( v13 >= 0x1999999999999999LL )
          {
            if ( v13 != 0x1999999999999999LL || (v90 = std::istream::peek(*a2), v90 != -1) && (char)v90 > 53 )
            {
LABEL_139:
              v4 = 1;
              if ( v87 < 0 )
              {
                v10 = (double)(int)(v87 & 1 | ((unsigned __int64)v87 >> 1))
                    + (double)(int)(v87 & 1 | ((unsigned __int64)v87 >> 1));
              }
              else
              {
                v10 = (double)(int)v87;
              }
              while ( 1 )
              {
                v101 = std::istream::peek(*a2);
                if ( v101 == -1 )
                {
                  break;
                }
                if ( (char)v101 < 48 )
                {
                  break;
                }
                LODWORD(v45) = std::istream::peek(*a2);
                if ( (_DWORD)v45 != -1 && (char)v45 > 57 )
                {
                  break;
                }
                if ( v10 >= 1.797693134862316e307 )
                {
                  if ( *(_DWORD *)(a1 + 48) )
                  {
                    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
                    throw (std::exception *)pExceptionObject;
                  }
                  *(_DWORD *)(a1 + 48) = 13;
                  *(_QWORD *)(a1 + 56) = v162;
                  if ( *(_DWORD *)(a1 + 48) )
                  {
                    return v45;
                  }
                }
                v102 = std::istream::peek(*a2);
                v103 = *(_QWORD *)(a1 + 24);
                v104 = 0;
                if ( v102 != -1 )
                {
                  v104 = v102;
                }
                v105 = *(_QWORD *)(a1 + 32);
                if ( v103 + 1 > v105 )
                {
                  v106 = *(_QWORD *)(a1 + 16);
                  if ( v106 )
                  {
                    v108 = ((v105 - v106 + 1) >> 1) + v105 - v106;
                  }
                  else
                  {
                    if ( !*(_QWORD *)a1 )
                    {
                      v107 = operator new(1LL);
                      v103 = *(_QWORD *)(a1 + 24);
                      v106 = *(_QWORD *)(a1 + 16);
                      *(_QWORD *)a1 = v107;
                      *(_QWORD *)(a1 + 8) = v107;
                    }
                    v108 = *(_QWORD *)(a1 + 40);
                  }
                  v109 = v103 - v106;
                  v110 = v109 + 1;
                  if ( v108 >= v109 + 1 )
                  {
                    v110 = v108;
                  }
                  tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v110, v109);
                }
                v111 = *(_BYTE **)(a1 + 24);
                if ( (unsigned __int64)(v111 + 1) > *(_QWORD *)(a1 + 32) )
                {
                  std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
                  throw (std::exception *)pExceptionObject;
                }
                *(_QWORD *)(a1 + 24) = v111 + 1;
                ++v9;
                *v111 = v104;
                LODWORD(v164) = v9;
                v10 = v10 * 10.0 + (double)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48);
              }
              goto LABEL_25;
            }
          }
          v91 = std::istream::peek(*a2);
          v92 = *(_QWORD *)(a1 + 24);
          v93 = 0;
          if ( v91 != -1 )
          {
            v93 = v91;
          }
          v94 = *(_QWORD *)(a1 + 32);
          if ( v92 + 1 > v94 )
          {
            v95 = *(_QWORD *)(a1 + 16);
            if ( v95 )
            {
              v97 = ((v94 - v95 + 1) >> 1) + v94 - v95;
            }
            else
            {
              if ( !*(_QWORD *)a1 )
              {
                v96 = operator new(1LL);
                v92 = *(_QWORD *)(a1 + 24);
                v95 = *(_QWORD *)(a1 + 16);
                *(_QWORD *)a1 = v96;
                *(_QWORD *)(a1 + 8) = v96;
              }
              v97 = *(_QWORD *)(a1 + 40);
            }
            v98 = v92 - v95;
            v99 = v98 + 1;
            if ( v97 >= v98 + 1 )
            {
              v99 = v97;
            }
            tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v99, v98);
          }
          v100 = *(_BYTE **)(a1 + 24);
          if ( (unsigned __int64)(v100 + 1) > *(_QWORD *)(a1 + 32) )
          {
            std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
            throw (std::exception *)pExceptionObject;
          }
          *(_QWORD *)(a1 + 24) = v100 + 1;
          ++v9;
          *v100 = v93;
          LODWORD(v164) = v9;
          v159 = ++v14;
          v13 = (unsigned int)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + 10 * v13;
          v161 = v13;
        }
      }
    }
    goto LABEL_25;
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  v10 = DOUBLE_NaN;
LABEL_25:
  v32 = v9;
  v33 = 0;
  v34 = std::istream::peek(*a2);
  if ( (_BYTE)v34 == 46 && v34 != -1 )
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v112 = std::istream::peek(*a2);
    if ( v112 == -1 || (char)v112 < 48 || (v113 = std::istream::peek(*a2), v113 != -1) && (char)v113 > 57 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      v45 = a2[1];
      *(_DWORD *)(a1 + 48) = 14;
      *(_QWORD *)(a1 + 56) = v45;
      if ( *(_DWORD *)(a1 + 48) )
      {
        return v45;
      }
    }
    if ( !v4 )
    {
      if ( !v167 )
      {
        v13 = v160;
        v161 = v160;
      }
      while ( 1 )
      {
        v114 = std::istream::peek(*a2);
        if ( v114 == -1 )
        {
          break;
        }
        if ( (char)v114 < 48 )
        {
          break;
        }
        v115 = std::istream::peek(*a2);
        if ( v115 != -1 && (char)v115 > 57 )
        {
          break;
        }
        if ( v13 > 0x1FFFFFFFFFFFFFLL )
        {
          break;
        }
        v116 = std::istream::peek(*a2);
        v117 = *(_QWORD *)(a1 + 24);
        v118 = 0;
        if ( v116 != -1 )
        {
          v118 = v116;
        }
        v119 = *(_QWORD *)(a1 + 32);
        if ( v117 + 1 > v119 )
        {
          v120 = *(_QWORD *)(a1 + 16);
          if ( v120 )
          {
            v122 = ((v119 - v120 + 1) >> 1) + v119 - v120;
          }
          else
          {
            if ( !*(_QWORD *)a1 )
            {
              v121 = operator new(1LL);
              v117 = *(_QWORD *)(a1 + 24);
              v120 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v121;
              *(_QWORD *)(a1 + 8) = v121;
            }
            v122 = *(_QWORD *)(a1 + 40);
          }
          v123 = v117 - v120;
          v124 = v123 + 1;
          if ( v122 >= v123 + 1 )
          {
            v124 = v122;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v124, v123);
        }
        v125 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v125 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        LODWORD(v164) = (_DWORD)v164 + 1;
        *(_QWORD *)(a1 + 24) = v125 + 1;
        *v125 = v118;
        --v33;
        v13 = (unsigned int)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + 10 * v13;
        v161 = v13;
        if ( v13 )
        {
          ++v159;
        }
      }
      if ( (v13 & 0x8000000000000000uLL) != 0LL )
      {
        v10 = (double)(int)(v13 & 1 | (v13 >> 1)) + (double)(int)(v13 & 1 | (v13 >> 1));
      }
      else
      {
        v10 = (double)(int)v13;
      }
      v4 = 1;
    }
    v126 = (int)v164;
    while ( 1 )
    {
      v127 = std::istream::peek(*a2);
      if ( v127 == -1 )
      {
        break;
      }
      if ( (char)v127 < 48 )
      {
        break;
      }
      v128 = std::istream::peek(*a2);
      if ( v128 != -1 && (char)v128 > 57 )
      {
        break;
      }
      v129 = std::istream::peek(*a2);
      v130 = *(_QWORD *)(a1 + 24);
      v131 = 0;
      if ( v159 >= 17 )
      {
        if ( v129 != -1 )
        {
          v131 = v129;
        }
        v139 = *(_QWORD *)(a1 + 32);
        if ( v130 + 1 > v139 )
        {
          v140 = *(_QWORD *)(a1 + 16);
          if ( v140 )
          {
            v142 = ((v139 - v140 + 1) >> 1) + v139 - v140;
          }
          else
          {
            if ( !*(_QWORD *)a1 )
            {
              v141 = operator new(1LL);
              v130 = *(_QWORD *)(a1 + 24);
              v140 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v141;
              *(_QWORD *)(a1 + 8) = v141;
            }
            v142 = *(_QWORD *)(a1 + 40);
          }
          v143 = v130 - v140;
          v144 = v143 + 1;
          if ( v142 >= v143 + 1 )
          {
            v144 = v142;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v144, v143);
        }
        v145 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v145 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        *(_QWORD *)(a1 + 24) = v145 + 1;
        ++v126;
        *v145 = v131;
        LODWORD(v164) = v126;
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      }
      else
      {
        if ( v129 != -1 )
        {
          v131 = v129;
        }
        v132 = *(_QWORD *)(a1 + 32);
        if ( v130 + 1 > v132 )
        {
          v133 = *(_QWORD *)(a1 + 16);
          if ( v133 )
          {
            v135 = ((v132 - v133 + 1) >> 1) + v132 - v133;
          }
          else
          {
            if ( !*(_QWORD *)a1 )
            {
              v134 = operator new(1LL);
              v130 = *(_QWORD *)(a1 + 24);
              v133 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v134;
              *(_QWORD *)(a1 + 8) = v134;
            }
            v135 = *(_QWORD *)(a1 + 40);
          }
          v136 = v130 - v133;
          v137 = v136 + 1;
          if ( v135 >= v136 + 1 )
          {
            v137 = v135;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v137, v136);
        }
        v138 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v138 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        *(_QWORD *)(a1 + 24) = v138 + 1;
        ++v126;
        *v138 = v131;
        LODWORD(v164) = v126;
        --v33;
        v10 = (double)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + v10 * 10.0;
        if ( v10 > 0.0 )
        {
          ++v159;
        }
      }
    }
  }
  v35 = v32;
  v36 = 0;
  v37 = std::istream::peek(*a2);
  if ( (_BYTE)v37 != 101 || v37 == -1 )
  {
    v38 = std::istream::peek(*a2);
    if ( (_BYTE)v38 != 69 || v38 == -1 )
    {
      goto LABEL_28;
    }
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  if ( !v4 )
  {
    v4 = 1;
  }
  v146 = 0;
  v147 = std::istream::peek(*a2);
  if ( v147 == -1 || (_BYTE)v147 != 43 )
  {
    v148 = std::istream::peek(*a2);
    if ( v148 != -1 && (_BYTE)v148 == 45 )
    {
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      v146 = 1;
    }
  }
  else
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  }
  v149 = std::istream::peek(*a2);
  if ( v149 != -1 && (char)v149 >= 48 )
  {
    v150 = std::istream::peek(*a2);
    if ( v150 == -1 || (char)v150 <= 57 )
    {
      v36 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48;
      if ( !v146 )
      {
        while ( 1 )
        {
          v151 = std::istream::peek(*a2);
          if ( v151 == -1 )
          {
            break;
          }
          if ( (char)v151 < 48 )
          {
            break;
          }
          v152 = std::istream::peek(*a2);
          if ( v152 != -1 && (char)v152 > 57 )
          {
            break;
          }
          v36 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v36 - 24);
          if ( v36 > 308 - v33 )
          {
            if ( *(_DWORD *)(a1 + 48) )
            {
              std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
              throw (std::exception *)pExceptionObject;
            }
            LOBYTE(v45) = v162;
            *(_DWORD *)(a1 + 48) = 13;
            *(_QWORD *)(a1 + 56) = v162;
            if ( *(_DWORD *)(a1 + 48) )
            {
              return v45;
            }
          }
        }
LABEL_28:
        v41 = (double *)(unsigned int)v164;
        v42 = (tip_rapidjson::internal *)tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::NumberStream<tip_rapidjson::BasicIStreamWrapper<std::istream>,1,0>::Pop(
                                           (__int64)v163,
                                           v39,
                                           v40);
        if ( v4 )
        {
          LODWORD(v158) = v36;
          tip_rapidjson::internal::StrtodFullPrecision(0LL, v3, v42, v41, v35, v158);
        }
        else if ( !v169 )
        {
          if ( v167 )
          {
            if ( v166 )
            {
              LOBYTE(v45) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Int64(
                              a3,
                              -v161,
                              v44);
            }
            else
            {
              LOBYTE(v45) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Uint64(
                              a3,
                              v161,
                              v44);
            }
          }
          else if ( v166 )
          {
            LOBYTE(v45) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Int(
                            a3,
                            -v160,
                            v44);
          }
          else
          {
            LOBYTE(v45) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Uint(
                            a3,
                            v160,
                            v44);
          }
LABEL_33:
          if ( !(_BYTE)v45 )
          {
            if ( *(_DWORD *)(a1 + 48) )
            {
              std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
              throw (std::exception *)pExceptionObject;
            }
            LOBYTE(v45) = v162;
            *(_DWORD *)(a1 + 48) = 16;
            *(_QWORD *)(a1 + 56) = v162;
          }
          return v45;
        }
        LOBYTE(v45) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Double(
                        a3,
                        v43,
                        v44);
        goto LABEL_33;
      }
      while ( 1 )
      {
        v153 = std::istream::peek(*a2);
        if ( v153 == -1 )
        {
          break;
        }
        if ( (char)v153 < 48 )
        {
          break;
        }
        v154 = std::istream::peek(*a2);
        if ( v154 != -1 && (char)v154 > 57 )
        {
          break;
        }
        v36 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v36 - 24);
        if ( v36 >= 214748364 )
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
            tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
          }
        }
      }
LABEL_296:
      v36 = -v36;
      goto LABEL_28;
    }
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  v45 = a2[1];
  *(_DWORD *)(a1 + 48) = 15;
  *(_QWORD *)(a1 + 56) = v45;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( !v146 )
    {
      goto LABEL_28;
    }
    goto LABEL_296;
  }
  return v45;
}
