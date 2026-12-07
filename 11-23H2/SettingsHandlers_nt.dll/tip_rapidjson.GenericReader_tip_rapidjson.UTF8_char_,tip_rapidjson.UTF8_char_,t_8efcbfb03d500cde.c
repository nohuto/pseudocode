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
 *     ?Peek@?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@QEBADXZ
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
  __int64 v5; // rax
  unsigned int v6; // r12d
  double v8; // xmm6_8
  char v9; // r14
  unsigned int v10; // esi
  int v11; // r15d
  unsigned __int64 v12; // r13
  char v13; // si
  char *v14; // rcx
  unsigned __int64 v15; // r14
  int v16; // r12d
  __int64 v17; // rax
  char v18; // si
  char *v19; // rcx
  unsigned int v20; // r14d
  char v21; // al
  char v22; // si
  char *v23; // rdx
  char v24; // al
  __int64 v25; // rdx
  char v26; // si
  unsigned __int64 v27; // r8
  __int64 v28; // rcx
  void *v29; // rax
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rdx
  char *v32; // rcx
  __int64 v33; // rsi
  char v34; // si
  char *v35; // rdx
  char v36; // al
  __int64 v37; // rdx
  char v38; // si
  unsigned __int64 v39; // r8
  __int64 v40; // rcx
  void *v41; // rax
  unsigned __int64 v42; // r8
  unsigned __int64 v43; // rdx
  char *v44; // rcx
  char v45; // al
  __int64 v46; // rdx
  char v47; // si
  unsigned __int64 v48; // r8
  __int64 v49; // rcx
  void *v50; // rax
  unsigned __int64 v51; // r8
  unsigned __int64 v52; // rdx
  char *v53; // rcx
  char v54; // al
  __int64 v55; // rdx
  char v56; // si
  unsigned __int64 v57; // r8
  __int64 v58; // rcx
  void *v59; // rax
  unsigned __int64 v60; // r8
  unsigned __int64 v61; // rdx
  char *v62; // rcx
  char v63; // si
  __int64 v64; // rdx
  unsigned __int64 v65; // r8
  unsigned __int64 v66; // rcx
  __int64 v67; // rcx
  void *v68; // rax
  unsigned __int64 v69; // r8
  unsigned __int64 v70; // rdx
  char *v71; // rcx
  __int64 v72; // rcx
  void *v73; // rax
  unsigned __int64 v74; // r8
  unsigned __int64 v75; // rdx
  char *v76; // rcx
  unsigned __int64 v77; // r12
  int v78; // esi
  char v79; // al
  __int64 *v80; // rcx
  __int64 v81; // rcx
  char v82; // r14
  char v83; // al
  __int64 *v84; // rcx
  unsigned int v85; // edi
  tip_rapidjson::internal *v86; // rax
  double v87; // xmm0_8
  double v88; // xmm1_8
  unsigned __int64 v90; // [rsp+30h] [rbp-51h]
  unsigned int v91; // [rsp+38h] [rbp-49h]
  int v92; // [rsp+3Ch] [rbp-45h]
  int v93; // [rsp+40h] [rbp-41h]
  __int64 v94; // [rsp+48h] [rbp-39h]
  _QWORD v95[2]; // [rsp+50h] [rbp-31h] BYREF
  char *v96; // [rsp+60h] [rbp-21h]
  _BYTE pExceptionObject[24]; // [rsp+68h] [rbp-19h] BYREF
  char v98; // [rsp+E8h] [rbp+67h]
  char v99; // [rsp+F0h] [rbp+6Fh]
  char v101; // [rsp+100h] [rbp+7Fh]

  v5 = a2[1];
  v6 = 0;
  v95[1] = a1;
  v94 = v5;
  v95[0] = a2;
  v8 = 0.0;
  LODWORD(v96) = 0;
  v101 = 0;
  if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 45 )
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v9 = 1;
  }
  else
  {
    v9 = 0;
  }
  v10 = 0;
  v99 = v9;
  v11 = 0;
  v91 = 0;
  v98 = 0;
  v92 = 0;
  v12 = 0LL;
  if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 48 )
  {
    v91 = 0;
    v13 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
    if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
    {
      tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1);
    }
    v14 = *(char **)(a1 + 24);
    if ( (unsigned __int64)(v14 + 1) > *(_QWORD *)(a1 + 32) )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    *(_QWORD *)(a1 + 24) = v14 + 1;
    v6 = 1;
    *v14 = v13;
    LODWORD(v96) = 1;
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
LABEL_9:
    v10 = v91;
    goto LABEL_10;
  }
  if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) >= 49
    && tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) <= 57 )
  {
    v18 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
    if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
    {
      tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1);
    }
    v19 = *(char **)(a1 + 24);
    if ( (unsigned __int64)(v19 + 1) > *(_QWORD *)(a1 + 32) )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    *(_QWORD *)(a1 + 24) = v19 + 1;
    v6 = 1;
    *v19 = v18;
    LODWORD(v96) = 1;
    v20 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48;
    v91 = v20;
    v21 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
    if ( v99 )
    {
      while ( v21 >= 48 && tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) <= 57 )
      {
        if ( v20 >= 0xCCCCCCC && (v20 != 214748364 || tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) > 56) )
        {
          v12 = v20;
          LOBYTE(v11) = 0;
          v98 = 1;
          while ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) >= 48
               && tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) <= 57 )
          {
            if ( v12 >= 0xCCCCCCCCCCCCCCCLL
              && (v12 != 0xCCCCCCCCCCCCCCCLL || tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) > 56) )
            {
              v33 = v12;
              goto LABEL_51;
            }
            v24 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
            v25 = *(_QWORD *)(a1 + 24);
            v26 = v24;
            v27 = *(_QWORD *)(a1 + 32);
            if ( v25 + 1 > v27 )
            {
              v28 = *(_QWORD *)(a1 + 16);
              if ( v28 )
              {
                v30 = ((v27 - v28 + 1) >> 1) + v27 - v28;
              }
              else
              {
                if ( !*(_QWORD *)a1 )
                {
                  v29 = operator new(1LL);
                  v25 = *(_QWORD *)(a1 + 24);
                  v28 = *(_QWORD *)(a1 + 16);
                  *(_QWORD *)a1 = v29;
                  *(_QWORD *)(a1 + 8) = v29;
                }
                v30 = *(_QWORD *)(a1 + 40);
              }
              v31 = v25 - v28 + 1;
              if ( v30 >= v31 )
              {
                v31 = v30;
              }
              tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v31);
            }
            v32 = *(char **)(a1 + 24);
            if ( (unsigned __int64)(v32 + 1) > *(_QWORD *)(a1 + 32) )
            {
              std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
              throw (std::exception *)pExceptionObject;
            }
            *(_QWORD *)(a1 + 24) = v32 + 1;
            ++v6;
            *v32 = v26;
            LODWORD(v96) = v6;
            ++v92;
            v12 = (unsigned int)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + 10 * v12;
          }
          goto LABEL_9;
        }
        v22 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
        if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
        {
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1);
        }
        v23 = *(char **)(a1 + 24);
        if ( (unsigned __int64)(v23 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        *(_QWORD *)(a1 + 24) = v23 + 1;
        LODWORD(v96) = ++v6;
        *v23 = v22;
        v92 = ++v11;
        v20 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (v20 + 4 * (v20 - 6));
        v91 = v20;
        v21 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
      }
    }
    else
    {
      while ( v21 >= 48 && tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) <= 57 )
      {
        if ( v20 >= 0x19999999 && (v20 != 429496729 || tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) > 53) )
        {
          v12 = v20;
          LOBYTE(v11) = 0;
          v98 = 1;
          while ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) >= 48 )
          {
            v33 = v12;
            if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) > 57 )
            {
              break;
            }
            if ( v12 >= 0x1999999999999999LL
              && (v12 != 0x1999999999999999LL || tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) > 53) )
            {
LABEL_51:
              if ( v33 < 0 )
              {
                v8 = (double)(int)(v33 & 1 | ((unsigned __int64)v33 >> 1))
                   + (double)(int)(v33 & 1 | ((unsigned __int64)v33 >> 1));
              }
              else
              {
                v8 = (double)(int)v33;
              }
              LOBYTE(v11) = 1;
              while ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) >= 48 )
              {
                LOBYTE(v11) = 1;
                if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) > 57 )
                {
                  break;
                }
                if ( v8 >= 1.797693134862316e307 )
                {
                  if ( *(_DWORD *)(a1 + 48) )
                  {
                    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
                    throw (std::exception *)pExceptionObject;
                  }
                  LOBYTE(v17) = v94;
                  *(_DWORD *)(a1 + 48) = 13;
                  *(_QWORD *)(a1 + 56) = v94;
                  if ( *(_DWORD *)(a1 + 48) )
                  {
                    return v17;
                  }
                }
                v45 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
                v46 = *(_QWORD *)(a1 + 24);
                v47 = v45;
                v48 = *(_QWORD *)(a1 + 32);
                if ( v46 + 1 > v48 )
                {
                  v49 = *(_QWORD *)(a1 + 16);
                  if ( v49 )
                  {
                    v51 = ((v48 - v49 + 1) >> 1) + v48 - v49;
                  }
                  else
                  {
                    if ( !*(_QWORD *)a1 )
                    {
                      v50 = operator new(1LL);
                      v46 = *(_QWORD *)(a1 + 24);
                      v49 = *(_QWORD *)(a1 + 16);
                      *(_QWORD *)a1 = v50;
                      *(_QWORD *)(a1 + 8) = v50;
                    }
                    v51 = *(_QWORD *)(a1 + 40);
                  }
                  v52 = v46 - v49 + 1;
                  if ( v51 >= v52 )
                  {
                    v52 = v51;
                  }
                  tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v52);
                }
                v53 = *(char **)(a1 + 24);
                if ( (unsigned __int64)(v53 + 1) > *(_QWORD *)(a1 + 32) )
                {
                  std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
                  throw (std::exception *)pExceptionObject;
                }
                *(_QWORD *)(a1 + 24) = v53 + 1;
                ++v6;
                *v53 = v47;
                LODWORD(v96) = v6;
                v8 = v8 * 10.0 + (double)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48);
              }
              goto LABEL_9;
            }
            v36 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
            v37 = *(_QWORD *)(a1 + 24);
            v38 = v36;
            v39 = *(_QWORD *)(a1 + 32);
            if ( v37 + 1 > v39 )
            {
              v40 = *(_QWORD *)(a1 + 16);
              if ( v40 )
              {
                v42 = ((v39 - v40 + 1) >> 1) + v39 - v40;
              }
              else
              {
                if ( !*(_QWORD *)a1 )
                {
                  v41 = operator new(1LL);
                  v37 = *(_QWORD *)(a1 + 24);
                  v40 = *(_QWORD *)(a1 + 16);
                  *(_QWORD *)a1 = v41;
                  *(_QWORD *)(a1 + 8) = v41;
                }
                v42 = *(_QWORD *)(a1 + 40);
              }
              v43 = v37 - v40 + 1;
              if ( v42 >= v43 )
              {
                v43 = v42;
              }
              tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v43);
            }
            v44 = *(char **)(a1 + 24);
            if ( (unsigned __int64)(v44 + 1) > *(_QWORD *)(a1 + 32) )
            {
              std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
              throw (std::exception *)pExceptionObject;
            }
            *(_QWORD *)(a1 + 24) = v44 + 1;
            ++v6;
            *v44 = v38;
            LODWORD(v96) = v6;
            ++v92;
            v12 = (unsigned int)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + 10 * v12;
          }
          goto LABEL_9;
        }
        v34 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
        if ( (unsigned __int64)(*(_QWORD *)(a1 + 24) + 1LL) > *(_QWORD *)(a1 + 32) )
        {
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>((_QWORD *)a1);
        }
        v35 = *(char **)(a1 + 24);
        if ( (unsigned __int64)(v35 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        *(_QWORD *)(a1 + 24) = v35 + 1;
        LODWORD(v96) = ++v6;
        *v35 = v34;
        v92 = ++v11;
        v20 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (v20 + 4 * (v20 - 6));
        v91 = v20;
        v21 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
      }
    }
    LOBYTE(v11) = 0;
    goto LABEL_9;
  }
  if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) != 73
    && tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) != 78 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    goto LABEL_121;
  }
  v101 = 1;
  if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) != 78
    || (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2),
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) != 97)
    || (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2),
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) != 78) )
  {
    if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 73
      && (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2),
          tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 110)
      && (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2),
          tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 102) )
    {
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      if ( v9 )
      {
        v8 = DOUBLE_NInf;
      }
      else
      {
        v8 = DOUBLE__Inf;
      }
      if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) != 105 )
      {
        goto LABEL_106;
      }
      if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 105 )
      {
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 110 )
        {
          tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
          if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 105 )
          {
            tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
            if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 116 )
            {
              tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
              if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 121 )
              {
                tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
                goto LABEL_106;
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
    else if ( *(_DWORD *)(a1 + 48) )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
LABEL_121:
    v17 = a2[1];
    *(_DWORD *)(a1 + 48) = 3;
    *(_QWORD *)(a1 + 56) = v17;
    if ( *(_DWORD *)(a1 + 48) )
    {
      return v17;
    }
    goto LABEL_106;
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  v8 = DOUBLE_NaN;
LABEL_106:
  LOBYTE(v11) = 0;
LABEL_10:
  v15 = v6;
  v16 = 0;
  v93 = 0;
  if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 46 )
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) < 48
      || tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) > 57 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      v17 = a2[1];
      *(_DWORD *)(a1 + 48) = 14;
      *(_QWORD *)(a1 + 56) = v17;
      if ( *(_DWORD *)(a1 + 48) )
      {
        return v17;
      }
    }
    if ( !(_BYTE)v11 )
    {
      if ( !v98 )
      {
        v12 = v10;
      }
      while ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) >= 48
           && tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) <= 57
           && v12 <= 0x1FFFFFFFFFFFFFLL )
      {
        v54 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
        v55 = *(_QWORD *)(a1 + 24);
        v56 = v54;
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
            if ( !*(_QWORD *)a1 )
            {
              v59 = operator new(1LL);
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
        v62 = *(char **)(a1 + 24);
        if ( (unsigned __int64)(v62 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        LODWORD(v96) = (_DWORD)v96 + 1;
        *(_QWORD *)(a1 + 24) = v62 + 1;
        *v62 = v56;
        v93 = --v16;
        v12 = (unsigned int)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + 10 * v12;
        if ( v12 )
        {
          ++v92;
        }
      }
      if ( (v12 & 0x8000000000000000uLL) != 0LL )
      {
        v8 = (double)(int)(v12 & 1 | (v12 >> 1)) + (double)(int)(v12 & 1 | (v12 >> 1));
      }
      else
      {
        v8 = (double)(int)v12;
      }
      LOBYTE(v11) = 1;
    }
    while ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) >= 48
         && tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) <= 57 )
    {
      v63 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
      v64 = *(_QWORD *)(a1 + 24);
      v65 = *(_QWORD *)(a1 + 32);
      v66 = v64 + 1;
      if ( v92 >= 17 )
      {
        if ( v66 > v65 )
        {
          v72 = *(_QWORD *)(a1 + 16);
          if ( v72 )
          {
            v74 = ((v65 - v72 + 1) >> 1) + v65 - v72;
          }
          else
          {
            if ( !*(_QWORD *)a1 )
            {
              v73 = operator new(1LL);
              v64 = *(_QWORD *)(a1 + 24);
              v72 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v73;
              *(_QWORD *)(a1 + 8) = v73;
            }
            v74 = *(_QWORD *)(a1 + 40);
          }
          v75 = v64 - v72 + 1;
          if ( v74 >= v75 )
          {
            v75 = v74;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v75);
        }
        v76 = *(char **)(a1 + 24);
        if ( (unsigned __int64)(v76 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        LODWORD(v96) = (_DWORD)v96 + 1;
        *(_QWORD *)(a1 + 24) = v76 + 1;
        *v76 = v63;
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      }
      else
      {
        if ( v66 > v65 )
        {
          v67 = *(_QWORD *)(a1 + 16);
          if ( v67 )
          {
            v69 = ((v65 - v67 + 1) >> 1) + v65 - v67;
          }
          else
          {
            if ( !*(_QWORD *)a1 )
            {
              v68 = operator new(1LL);
              v64 = *(_QWORD *)(a1 + 24);
              v67 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)a1 = v68;
              *(_QWORD *)(a1 + 8) = v68;
            }
            v69 = *(_QWORD *)(a1 + 40);
          }
          v70 = v64 - v67 + 1;
          if ( v69 >= v70 )
          {
            v70 = v69;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize((_QWORD *)a1, v70);
        }
        v71 = *(char **)(a1 + 24);
        if ( (unsigned __int64)(v71 + 1) > *(_QWORD *)(a1 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        LODWORD(v96) = (_DWORD)v96 + 1;
        *(_QWORD *)(a1 + 24) = v71 + 1;
        *v71 = v63;
        v93 = --v16;
        v8 = (double)(tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) - 48) + v8 * 10.0;
        if ( v8 > 0.0 )
        {
          ++v92;
        }
      }
    }
  }
  v77 = v15;
  v78 = 0;
  v79 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
  v80 = a2;
  if ( v79 != 101 )
  {
    if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) != 69 )
    {
      goto LABEL_206;
    }
    v80 = a2;
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(v80);
  if ( !(_BYTE)v11 )
  {
    v81 = v12;
    if ( !v98 )
    {
      v81 = v91;
    }
    if ( v81 < 0 )
    {
      v8 = (double)(int)(v81 & 1 | ((unsigned __int64)v81 >> 1)) + (double)(int)(v81 & 1 | ((unsigned __int64)v81 >> 1));
    }
    else
    {
      v8 = (double)(int)v81;
    }
    LOBYTE(v11) = 1;
  }
  v82 = 0;
  if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 43 )
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  }
  else if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) == 45 )
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v82 = 1;
  }
  if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) >= 48
    && tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) <= 57 )
  {
    v83 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v84 = a2;
    v78 = v83 - 48;
    if ( !v82 )
    {
      while ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(v84) >= 48
           && tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) <= 57 )
      {
        v78 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v78 - 24);
        if ( v78 > 308 - v93 )
        {
          if ( *(_DWORD *)(a1 + 48) )
          {
            std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
            throw (std::exception *)pExceptionObject;
          }
          LOBYTE(v17) = v94;
          *(_DWORD *)(a1 + 48) = 13;
          *(_QWORD *)(a1 + 56) = v94;
          if ( *(_DWORD *)(a1 + 48) )
          {
            return v17;
          }
        }
        v84 = a2;
      }
LABEL_206:
      v85 = (unsigned int)v96;
      v86 = (tip_rapidjson::internal *)tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::NumberStream<tip_rapidjson::BasicIStreamWrapper<std::istream>,1,0>::Pop((__int64)v95);
      if ( (_BYTE)v11 )
      {
        LODWORD(v90) = v78;
        v87 = tip_rapidjson::internal::StrtodFullPrecision(0LL, v3, v86, (double *)v85, v77, v90);
        if ( v99 )
        {
          *(_QWORD *)&v87 ^= _xmm;
        }
        v88 = v87;
      }
      else
      {
        if ( !v101 )
        {
          if ( v98 )
          {
            if ( v99 )
            {
              LOBYTE(v17) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Int64(
                              a3,
                              -(__int64)v12);
            }
            else
            {
              LOBYTE(v17) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Uint64(
                              a3,
                              v12);
            }
          }
          else if ( v99 )
          {
            LOBYTE(v17) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Int(
                            a3,
                            -v91);
          }
          else
          {
            LOBYTE(v17) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Uint(
                            a3,
                            v91);
          }
LABEL_220:
          if ( !(_BYTE)v17 )
          {
            if ( *(_DWORD *)(a1 + 48) )
            {
              std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
              throw (std::exception *)pExceptionObject;
            }
            LOBYTE(v17) = v94;
            *(_DWORD *)(a1 + 48) = 16;
            *(_QWORD *)(a1 + 56) = v94;
          }
          return v17;
        }
        v88 = v8;
      }
      LOBYTE(v17) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Double(
                      a3,
                      v88);
      goto LABEL_220;
    }
    while ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(v84) >= 48
         && tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) <= 57 )
    {
      v78 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2) + 2 * (5 * v78 - 24);
      if ( v78 >= 214748364 )
      {
        while ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) >= 48
             && tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) <= 57 )
        {
          tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        }
      }
      v84 = a2;
    }
LABEL_205:
    v78 = -v78;
    goto LABEL_206;
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  v17 = a2[1];
  *(_DWORD *)(a1 + 48) = 15;
  *(_QWORD *)(a1 + 56) = v17;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( !v82 )
    {
      goto LABEL_206;
    }
    goto LABEL_205;
  }
  return v17;
}
