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
  _BYTE *v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // r14
  int v21; // r12d
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // r8
  char v29; // si
  unsigned __int64 v30; // rcx
  __int64 v31; // rdx
  LPVOID v32; // rax
  unsigned __int64 v33; // rcx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  _BYTE *v37; // rax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  char v42; // si
  _BYTE *v43; // rax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  char v48; // si
  _BYTE *v49; // rax
  char v50; // al
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  __int64 v55; // r8
  char v56; // si
  unsigned __int64 v57; // rcx
  __int64 v58; // rdx
  LPVOID v59; // rax
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rdx
  _BYTE *v62; // rax
  __int64 v63; // rsi
  int v64; // eax
  int v65; // eax
  int v66; // eax
  int v67; // eax
  __int64 v68; // r8
  char v69; // si
  unsigned __int64 v70; // rcx
  __int64 v71; // rdx
  LPVOID v72; // rax
  unsigned __int64 v73; // rcx
  unsigned __int64 v74; // rdx
  _BYTE *v75; // rax
  int v76; // eax
  int v77; // eax
  int v78; // eax
  __int64 v79; // r8
  char v80; // si
  unsigned __int64 v81; // rcx
  __int64 v82; // rdx
  LPVOID v83; // rax
  unsigned __int64 v84; // rcx
  unsigned __int64 v85; // rdx
  _BYTE *v86; // rax
  __int64 v87; // rax
  int v88; // eax
  int v89; // eax
  int v90; // eax
  int v91; // eax
  int v92; // eax
  int v93; // eax
  int v94; // eax
  int v95; // eax
  int v96; // eax
  int v97; // eax
  int v98; // eax
  int v99; // eax
  int v100; // eax
  int v101; // eax
  unsigned __int64 v102; // rdx
  _BYTE *v103; // rax
  int v104; // eax
  int v105; // eax
  int v106; // eax
  __int64 v107; // r8
  char v108; // si
  unsigned __int64 v109; // rcx
  __int64 v110; // rdx
  LPVOID v111; // rax
  unsigned __int64 v112; // rcx
  unsigned __int64 v113; // rdx
  _BYTE *v114; // rax
  unsigned __int64 v115; // rcx
  __int64 v116; // rdx
  LPVOID v117; // rax
  unsigned __int64 v118; // rcx
  unsigned __int64 v119; // rdx
  _BYTE *v120; // rax
  unsigned __int64 v121; // r12
  int v122; // esi
  int v123; // eax
  int v124; // eax
  __int64 v125; // rcx
  char v126; // r14
  int v127; // eax
  int v128; // eax
  int v129; // eax
  int v130; // eax
  int v131; // eax
  int v132; // eax
  int v133; // eax
  int v134; // eax
  unsigned int v135; // edi
  tip_rapidjson::internal *v136; // rax
  tip_rapidjson::internal *v137; // rcx
  double v138; // xmm0_8
  double v139; // xmm1_8
  int v140; // eax
  int v141; // eax
  unsigned __int64 v143; // [rsp+30h] [rbp-61h]
  char v144; // [rsp+38h] [rbp-59h]
  char v145; // [rsp+39h] [rbp-58h]
  char v146; // [rsp+3Ah] [rbp-57h]
  unsigned int v147; // [rsp+3Ch] [rbp-55h]
  int v148; // [rsp+40h] [rbp-51h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-49h] BYREF
  int v150; // [rsp+60h] [rbp-31h]
  _QWORD *v151; // [rsp+68h] [rbp-29h]
  __int64 v152; // [rsp+70h] [rbp-21h]
  _QWORD v153[2]; // [rsp+78h] [rbp-19h] BYREF
  char *v154; // [rsp+88h] [rbp-9h]

  v4 = a2[1];
  v153[1] = a1;
  v6 = 0;
  v7 = *a2;
  LODWORD(v154) = 0;
  v9 = 0.0;
  v152 = v4;
  v144 = 0;
  v151 = a3;
  v153[0] = a2;
  v10 = std::istream::peek(v7);
  if ( v10 == -1 || (_BYTE)v10 != 45 )
  {
    v146 = 0;
  }
  else
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v146 = 1;
  }
  v11 = 0;
  v12 = 0;
  v147 = 0;
  v13 = 0;
  v145 = 0;
  v148 = 0;
  v14 = 0LL;
  v15 = std::istream::peek(*a2);
  v16 = *a2;
  if ( v15 != -1 && (_BYTE)v15 == 48 )
  {
    v147 = 0;
    v17 = std::istream::peek(v16);
    if ( v17 != -1 )
    {
      LOBYTE(v11) = v17;
    }
    if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
    {
      tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1);
    }
    v18 = *(_BYTE **)(a1 + 24);
    if ( (unsigned __int64)(v18 + 1) > *(_QWORD *)(a1 + 32) )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    *(_QWORD *)(a1 + 24) = v18 + 1;
    v6 = 1;
    LODWORD(v154) = 1;
    *v18 = v11;
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
LABEL_13:
    v11 = v147;
    goto LABEL_14;
  }
  v34 = std::istream::peek(v16);
  if ( v34 == -1 || (char)v34 < 49 || (v35 = std::istream::peek(*a2), v35 != -1) && (char)v35 > 57 )
  {
    v88 = std::istream::peek(*a2);
    if ( (v88 == -1 || (_BYTE)v88 != 73) && ((v89 = std::istream::peek(*a2), v89 == -1) || (_BYTE)v89 != 78) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
    }
    else
    {
      v144 = 1;
      v90 = std::istream::peek(*a2);
      if ( v90 != -1 && (_BYTE)v90 == 78 )
      {
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        v91 = std::istream::peek(*a2);
        if ( v91 != -1 && (_BYTE)v91 == 97 )
        {
          tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
          v92 = std::istream::peek(*a2);
          if ( v92 != -1 && (_BYTE)v92 == 78 )
          {
            tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
            v9 = DOUBLE_NaN;
LABEL_162:
            v12 = 0;
            goto LABEL_14;
          }
        }
      }
      v93 = std::istream::peek(*a2);
      if ( v93 == -1
        || (_BYTE)v93 != 73
        || (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2), v94 = std::istream::peek(*a2), v94 == -1)
        || (_BYTE)v94 != 110
        || (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2), v95 = std::istream::peek(*a2), v95 == -1)
        || (_BYTE)v95 != 102 )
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
        if ( v146 )
        {
          v9 = DOUBLE_NInf;
        }
        else
        {
          v9 = DOUBLE__Inf;
        }
        v96 = std::istream::peek(*a2);
        if ( v96 == -1 || (_BYTE)v96 != 105 )
        {
          goto LABEL_162;
        }
        v97 = std::istream::peek(*a2);
        if ( v97 != -1 && (_BYTE)v97 == 105 )
        {
          tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
          v98 = std::istream::peek(*a2);
          if ( v98 != -1 && (_BYTE)v98 == 110 )
          {
            tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
            v99 = std::istream::peek(*a2);
            if ( v99 != -1 && (_BYTE)v99 == 105 )
            {
              tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
              v100 = std::istream::peek(*a2);
              if ( v100 != -1 && (_BYTE)v100 == 116 )
              {
                tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
                v101 = std::istream::peek(*a2);
                if ( v101 != -1 && (_BYTE)v101 == 121 )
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
    v87 = a2[1];
    *(_DWORD *)(a1 + 48) = 3;
LABEL_301:
    *(_QWORD *)(a1 + 56) = v87;
    return v87;
  }
  v36 = std::istream::peek(*a2);
  if ( v36 != -1 )
  {
    LOBYTE(v11) = v36;
  }
  if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
  {
    tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1);
  }
  v37 = *(_BYTE **)(a1 + 24);
  if ( (unsigned __int64)(v37 + 1) > *(_QWORD *)(a1 + 32) )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *(_QWORD *)(a1 + 24) = v37 + 1;
  v6 = 1;
  LODWORD(v154) = 1;
  *v37 = v11;
  v11 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48;
  v147 = v11;
  if ( v146 )
  {
    while ( 1 )
    {
      v38 = std::istream::peek(*a2);
      if ( v38 == -1 )
      {
        break;
      }
      if ( (char)v38 < 48 )
      {
        break;
      }
      v39 = std::istream::peek(*a2);
      if ( v39 != -1 && (char)v39 > 57 )
      {
        break;
      }
      if ( v11 >= 0xCCCCCCC )
      {
        if ( v11 != 214748364 )
        {
          goto LABEL_75;
        }
        v40 = std::istream::peek(*a2);
        if ( v40 != -1 && (char)v40 > 56 )
        {
          goto LABEL_75;
        }
      }
      v41 = std::istream::peek(*a2);
      v42 = 0;
      if ( v41 != -1 )
      {
        v42 = v41;
      }
      if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
      {
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1);
      }
      v43 = *(_BYTE **)(a1 + 24);
      if ( (unsigned __int64)(v43 + 1) > *(_QWORD *)(a1 + 32) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      *(_QWORD *)(a1 + 24) = v43 + 1;
      LODWORD(v154) = ++v6;
      *v43 = v42;
      ++v13;
      v11 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v147 - 24);
      v147 = v11;
    }
  }
  else
  {
    while ( 1 )
    {
      v44 = std::istream::peek(*a2);
      if ( v44 == -1 )
      {
        break;
      }
      if ( (char)v44 < 48 )
      {
        break;
      }
      v45 = std::istream::peek(*a2);
      if ( v45 != -1 && (char)v45 > 57 )
      {
        break;
      }
      if ( v11 >= 0x19999999 )
      {
        if ( v11 != 429496729 || (v46 = std::istream::peek(*a2), v46 != -1) && (char)v46 > 53 )
        {
LABEL_75:
          v14 = v11;
          v12 = 1;
          break;
        }
      }
      v47 = std::istream::peek(*a2);
      v48 = 0;
      if ( v47 != -1 )
      {
        v48 = v47;
      }
      if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
      {
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1);
      }
      v49 = *(_BYTE **)(a1 + 24);
      if ( (unsigned __int64)(v49 + 1) > *(_QWORD *)(a1 + 32) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      *(_QWORD *)(a1 + 24) = v49 + 1;
      LODWORD(v154) = ++v6;
      *v49 = v48;
      ++v13;
      v11 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v147 - 24);
      v147 = v11;
    }
  }
  v145 = v12;
  v9 = 0.0;
  v50 = v12;
  v12 = 0;
  v148 = v13;
  v144 = 0;
  if ( v50 )
  {
    v12 = 0;
    v147 = v11;
    v145 = v50;
    v148 = v13;
    if ( v146 )
    {
      while ( 1 )
      {
        v51 = std::istream::peek(*a2);
        v144 = 0;
        if ( v51 == -1 )
        {
          break;
        }
        if ( (char)v51 < 48 )
        {
          break;
        }
        v52 = std::istream::peek(*a2);
        if ( v52 != -1 )
        {
          v12 = 0;
          v144 = 0;
          if ( (char)v52 > 57 )
          {
            break;
          }
        }
        if ( v14 >= 0xCCCCCCCCCCCCCCCLL )
        {
          if ( v14 != 0xCCCCCCCCCCCCCCCLL || (v53 = std::istream::peek(*a2), v53 != -1) && (char)v53 > 56 )
          {
            v63 = v14;
            goto LABEL_101;
          }
        }
        v54 = std::istream::peek(*a2);
        v55 = *(_QWORD *)(a1 + 24);
        v12 = 0;
        v56 = 0;
        if ( v54 != -1 )
        {
          v56 = v54;
        }
        v57 = *(_QWORD *)(a1 + 32);
        if ( v55 + 1 > v57 )
        {
          v58 = *(_QWORD *)(a1 + 16);
          if ( v58 )
          {
            v60 = ((v57 - v58 + 1) >> 1) + v57 - v58;
          }
          else
          {
            v58 = 0LL;
            if ( !*(_QWORD *)a1 )
            {
              v59 = operator new(1uLL);
              v55 = *(_QWORD *)(a1 + 24);
              v58 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v59;
              *(_QWORD *)(a1 + 8) = v59;
            }
            v60 = *(_QWORD *)(a1 + 40);
          }
          v61 = v55 - v58 + 1;
          if ( v60 >= v61 )
          {
            v61 = v60;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v61);
        }
        v62 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v62 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        *(_QWORD *)(a1 + 24) = v62 + 1;
        LODWORD(v154) = ++v6;
        *v62 = v56;
        v148 = ++v13;
        v14 = (unsigned int)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + 10 * v14;
      }
    }
    else
    {
      while ( 1 )
      {
        v63 = v14;
        v64 = std::istream::peek(*a2);
        v144 = 0;
        if ( v64 == -1 )
        {
          break;
        }
        if ( (char)v64 < 48 )
        {
          break;
        }
        v65 = std::istream::peek(*a2);
        if ( v65 != -1 )
        {
          v12 = 0;
          v144 = 0;
          if ( (char)v65 > 57 )
          {
            break;
          }
        }
        if ( v14 >= 0x1999999999999999LL )
        {
          if ( v14 != 0x1999999999999999LL || (v66 = std::istream::peek(*a2), v66 != -1) && (char)v66 > 53 )
          {
LABEL_101:
            v144 = 0;
            v12 = 1;
            if ( v63 < 0 )
            {
              v9 = (double)(int)(v63 & 1 | ((unsigned __int64)v63 >> 1))
                 + (double)(int)(v63 & 1 | ((unsigned __int64)v63 >> 1));
            }
            else
            {
              v9 = (double)(int)v63;
            }
            while ( 1 )
            {
              v76 = std::istream::peek(*a2);
              if ( v76 == -1 )
              {
                goto LABEL_13;
              }
              if ( (char)v76 < 48 )
              {
                goto LABEL_13;
              }
              v77 = std::istream::peek(*a2);
              if ( v77 != -1 && (char)v77 > 57 )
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
              v78 = std::istream::peek(*a2);
              v79 = *(_QWORD *)(a1 + 24);
              v80 = 0;
              if ( v78 != -1 )
              {
                v80 = v78;
              }
              v81 = *(_QWORD *)(a1 + 32);
              if ( v79 + 1 > v81 )
              {
                v82 = *(_QWORD *)(a1 + 16);
                if ( v82 )
                {
                  v84 = ((v81 - v82 + 1) >> 1) + v81 - v82;
                }
                else
                {
                  if ( !*(_QWORD *)a1 )
                  {
                    v83 = operator new(1uLL);
                    v79 = *(_QWORD *)(a1 + 24);
                    v82 = *(_QWORD *)(a1 + 16);
                    *(_QWORD *)a1 = v83;
                    *(_QWORD *)(a1 + 8) = v83;
                  }
                  v84 = *(_QWORD *)(a1 + 40);
                }
                v85 = v79 - v82 + 1;
                if ( v84 >= v85 )
                {
                  v85 = v84;
                }
                tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v85);
              }
              v86 = *(_BYTE **)(a1 + 24);
              if ( (unsigned __int64)(v86 + 1) > *(_QWORD *)(a1 + 32) )
              {
                std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
                throw (std::exception *)pExceptionObject;
              }
              *(_QWORD *)(a1 + 24) = v86 + 1;
              LODWORD(v154) = ++v6;
              *v86 = v80;
              v9 = v9 * 10.0 + (double)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48);
            }
          }
        }
        v67 = std::istream::peek(*a2);
        v68 = *(_QWORD *)(a1 + 24);
        v12 = 0;
        v69 = 0;
        if ( v67 != -1 )
        {
          v69 = v67;
        }
        v70 = *(_QWORD *)(a1 + 32);
        if ( v68 + 1 > v70 )
        {
          v71 = *(_QWORD *)(a1 + 16);
          if ( v71 )
          {
            v73 = ((v70 - v71 + 1) >> 1) + v70 - v71;
          }
          else
          {
            v71 = 0LL;
            if ( !*(_QWORD *)a1 )
            {
              v72 = operator new(1uLL);
              v68 = *(_QWORD *)(a1 + 24);
              v71 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v72;
              *(_QWORD *)(a1 + 8) = v72;
            }
            v73 = *(_QWORD *)(a1 + 40);
          }
          v74 = v68 - v71 + 1;
          if ( v73 >= v74 )
          {
            v74 = v73;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v74);
        }
        v75 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v75 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        *(_QWORD *)(a1 + 24) = v75 + 1;
        LODWORD(v154) = ++v6;
        *v75 = v69;
        v148 = ++v13;
        v14 = (unsigned int)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + 10 * v14;
      }
    }
    goto LABEL_13;
  }
LABEL_14:
  v19 = *a2;
  v20 = v6;
  v21 = 0;
  v150 = 0;
  v22 = std::istream::peek(v19);
  if ( v22 != -1 && (_BYTE)v22 == 46 )
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v23 = std::istream::peek(*a2);
    if ( v23 == -1 || (char)v23 < 48 || (v24 = std::istream::peek(*a2), v24 != -1) && (char)v24 > 57 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      v87 = a2[1];
      *(_DWORD *)(a1 + 48) = 14;
      goto LABEL_301;
    }
    if ( !v12 )
    {
      if ( !v145 )
      {
        v14 = v11;
      }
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
        if ( v26 != -1 && (char)v26 > 57 )
        {
          break;
        }
        if ( v14 > 0x1FFFFFFFFFFFFFLL )
        {
          break;
        }
        v27 = std::istream::peek(*a2);
        v28 = *(_QWORD *)(a1 + 24);
        v29 = 0;
        if ( v27 != -1 )
        {
          v29 = v27;
        }
        v30 = *(_QWORD *)(a1 + 32);
        if ( v28 + 1 > v30 )
        {
          v31 = *(_QWORD *)(a1 + 16);
          if ( v31 )
          {
            v33 = ((v30 - v31 + 1) >> 1) + v30 - v31;
          }
          else
          {
            if ( !*(_QWORD *)a1 )
            {
              v32 = operator new(1uLL);
              v28 = *(_QWORD *)(a1 + 24);
              v31 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v32;
              *(_QWORD *)(a1 + 8) = v32;
            }
            v33 = *(_QWORD *)(a1 + 40);
          }
          v102 = v28 - v31 + 1;
          if ( v33 >= v102 )
          {
            v102 = v33;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v102);
        }
        v103 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v103 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        LODWORD(v154) = (_DWORD)v154 + 1;
        *(_QWORD *)(a1 + 24) = v103 + 1;
        *v103 = v29;
        v150 = --v21;
        v14 = (unsigned int)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + 10 * v14;
        if ( v14 )
        {
          ++v148;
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
      v104 = std::istream::peek(*a2);
      if ( v104 == -1 )
      {
        break;
      }
      if ( (char)v104 < 48 )
      {
        break;
      }
      v105 = std::istream::peek(*a2);
      if ( v105 != -1 && (char)v105 > 57 )
      {
        break;
      }
      v106 = std::istream::peek(*a2);
      v107 = *(_QWORD *)(a1 + 24);
      v108 = 0;
      if ( v148 >= 17 )
      {
        if ( v106 != -1 )
        {
          v108 = v106;
        }
        v115 = *(_QWORD *)(a1 + 32);
        if ( v107 + 1 > v115 )
        {
          v116 = *(_QWORD *)(a1 + 16);
          if ( v116 )
          {
            v118 = ((v115 - v116 + 1) >> 1) + v115 - v116;
          }
          else
          {
            if ( !*(_QWORD *)a1 )
            {
              v117 = operator new(1uLL);
              v107 = *(_QWORD *)(a1 + 24);
              v116 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v117;
              *(_QWORD *)(a1 + 8) = v117;
            }
            v118 = *(_QWORD *)(a1 + 40);
          }
          v119 = v107 - v116 + 1;
          if ( v118 >= v119 )
          {
            v119 = v118;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v119);
        }
        v120 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v120 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        LODWORD(v154) = (_DWORD)v154 + 1;
        *(_QWORD *)(a1 + 24) = v120 + 1;
        *v120 = v108;
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      }
      else
      {
        if ( v106 != -1 )
        {
          v108 = v106;
        }
        v109 = *(_QWORD *)(a1 + 32);
        if ( v107 + 1 > v109 )
        {
          v110 = *(_QWORD *)(a1 + 16);
          if ( v110 )
          {
            v112 = ((v109 - v110 + 1) >> 1) + v109 - v110;
          }
          else
          {
            if ( !*(_QWORD *)a1 )
            {
              v111 = operator new(1uLL);
              v107 = *(_QWORD *)(a1 + 24);
              v110 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v111;
              *(_QWORD *)(a1 + 8) = v111;
            }
            v112 = *(_QWORD *)(a1 + 40);
          }
          v113 = v107 - v110 + 1;
          if ( v112 >= v113 )
          {
            v113 = v112;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v113);
        }
        v114 = *(_BYTE **)(a1 + 24);
        if ( (unsigned __int64)(v114 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        LODWORD(v154) = (_DWORD)v154 + 1;
        *(_QWORD *)(a1 + 24) = v114 + 1;
        *v114 = v108;
        v150 = --v21;
        v9 = (double)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + v9 * 10.0;
        if ( v9 > 0.0 )
        {
          ++v148;
        }
      }
    }
  }
  v121 = v20;
  v122 = 0;
  v123 = std::istream::peek(*a2);
  if ( v123 == -1 || (_BYTE)v123 != 101 )
  {
    v124 = std::istream::peek(*a2);
    if ( v124 == -1 || (_BYTE)v124 != 69 )
    {
      goto LABEL_269;
    }
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  if ( !v12 )
  {
    v125 = v14;
    if ( !v145 )
    {
      v125 = v147;
    }
    if ( v125 < 0 )
    {
      v9 = (double)(int)(v125 & 1 | ((unsigned __int64)v125 >> 1))
         + (double)(int)(v125 & 1 | ((unsigned __int64)v125 >> 1));
    }
    else
    {
      v9 = (double)(int)v125;
    }
    v12 = 1;
  }
  v126 = 0;
  v127 = std::istream::peek(*a2);
  if ( v127 == -1 || (_BYTE)v127 != 43 )
  {
    v128 = std::istream::peek(*a2);
    if ( v128 != -1 && (_BYTE)v128 == 45 )
    {
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      v126 = 1;
    }
  }
  else
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  }
  v129 = std::istream::peek(*a2);
  if ( v129 == -1 || (char)v129 < 48 || (v130 = std::istream::peek(*a2), v130 != -1) && (char)v130 > 57 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v87 = a2[1];
    *(_DWORD *)(a1 + 48) = 15;
    goto LABEL_301;
  }
  v122 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48;
  if ( v126 )
  {
    while ( 1 )
    {
      v131 = std::istream::peek(*a2);
      if ( v131 == -1 )
      {
        break;
      }
      if ( (char)v131 < 48 )
      {
        break;
      }
      v132 = std::istream::peek(*a2);
      if ( v132 != -1 && (char)v132 > 57 )
      {
        break;
      }
      v122 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v122 - 24);
      if ( v122 >= 214748364 )
      {
        while ( 1 )
        {
          v133 = std::istream::peek(*a2);
          if ( v133 == -1 )
          {
            break;
          }
          if ( (char)v133 < 48 )
          {
            break;
          }
          v134 = std::istream::peek(*a2);
          if ( v134 != -1 && (char)v134 > 57 )
          {
            break;
          }
          tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        }
      }
    }
    v122 = -v122;
  }
  else
  {
    while ( 1 )
    {
      v140 = std::istream::peek(*a2);
      if ( v140 == -1 )
      {
        break;
      }
      if ( (char)v140 < 48 )
      {
        break;
      }
      v141 = std::istream::peek(*a2);
      if ( v141 != -1 && (char)v141 > 57 )
      {
        break;
      }
      v122 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v122 - 24);
      if ( v122 > 308 - v150 )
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
LABEL_269:
  v135 = (unsigned int)v154;
  v136 = (tip_rapidjson::internal *)tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::NumberStream<tip_rapidjson::BasicIStreamWrapper<std::istream>,1,0>::Pop((__int64)v153);
  if ( v12 )
  {
    LODWORD(v143) = v122;
    v138 = tip_rapidjson::internal::StrtodFullPrecision(v137, v3, v136, (double *)v135, v121, v143);
    if ( v146 )
    {
      *(_QWORD *)&v138 ^= _xmm;
    }
    v139 = v138;
    goto LABEL_285;
  }
  if ( v144 )
  {
    v139 = v9;
LABEL_285:
    LOBYTE(v87) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Double(
                    v151,
                    v139);
    goto LABEL_293;
  }
  if ( v145 )
  {
    if ( v146 )
    {
      LOBYTE(v87) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Int64(
                      v151,
                      -(__int64)v14);
    }
    else
    {
      LOBYTE(v87) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Uint64(
                      v151,
                      v14);
    }
  }
  else if ( v146 )
  {
    LOBYTE(v87) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Int(
                    v151,
                    -v147);
  }
  else
  {
    LOBYTE(v87) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Uint(
                    v151,
                    v147);
  }
LABEL_293:
  if ( !(_BYTE)v87 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    *(_DWORD *)(a1 + 48) = 16;
LABEL_147:
    v87 = v152;
    goto LABEL_301;
  }
  return v87;
}
