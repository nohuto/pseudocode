/*
 * XREFs of ??$_Find_hint@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18022630C
 * Callers:
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType__ @ 0x18000D4D0 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer_for___name_to_.c)
 * Callees:
 *     memcmp_0 @ 0x1802350DF (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Find_hint<std::string>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 v4; // r13
  const void **v5; // rsi
  const void *v8; // rdx
  unsigned __int64 v9; // r12
  _QWORD *v10; // rcx
  size_t v11; // rbp
  size_t v12; // rdi
  size_t v13; // r8
  int v14; // eax
  _QWORD *v15; // rdi
  size_t v16; // r15
  const void *v17; // rcx
  size_t v18; // r8
  int v19; // eax
  _QWORD *v20; // rdx
  const void *v21; // rcx
  size_t v22; // r8
  int v23; // eax
  const void *v24; // rdx
  size_t v25; // r15
  size_t v26; // r8
  int v27; // eax
  __int64 *v28; // rdi
  __int64 *v29; // rax
  __int64 *v30; // rcx
  __int64 *v31; // rdx
  __int64 *i; // rax
  _QWORD *v33; // rcx
  const void *v34; // rdx
  size_t v35; // r15
  size_t v36; // r8
  int v37; // eax
  char v38; // cl
  __int64 result; // rax
  __int64 *v40; // rdi
  __int64 *v41; // rax
  __int64 **v42; // rcx
  __int64 *v43; // rcx
  _QWORD *v44; // rdx
  size_t v45; // r15
  const void *v46; // rcx
  size_t v47; // r8
  int v48; // eax
  __int64 v49; // rdi
  _QWORD *v50; // rcx
  const void *v51; // rdx
  size_t v52; // r14
  size_t v53; // r8
  int v54; // eax
  _QWORD *v55; // rdx
  size_t v56; // rdi
  size_t v57; // r8
  int v58; // eax
  __int128 v59; // [rsp+20h] [rbp-48h]
  char v60; // [rsp+70h] [rbp+8h]

  v4 = Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType;
  v5 = (const void **)a4;
  if ( !*((_BYTE *)a3 + 25) )
  {
    v15 = a3 + 4;
    if ( a3 == *(__int64 **)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType )
    {
      v16 = a3[6];
      if ( (unsigned __int64)a3[7] >= 0x10 )
        v15 = (_QWORD *)*v15;
      v9 = *(_QWORD *)(a4 + 24);
      v17 = (const void *)a4;
      v11 = *(_QWORD *)(a4 + 16);
      if ( v9 >= 0x10 )
        v17 = *(const void **)a4;
      v18 = a3[6];
      if ( v16 >= v11 )
        v18 = *(_QWORD *)(a4 + 16);
      v19 = memcmp_0(v17, v15, v18);
      if ( v19 )
      {
        if ( v19 >= 0 )
          goto LABEL_91;
      }
      else if ( v11 >= v16 )
      {
        goto LABEL_91;
      }
      *(_QWORD *)a2 = a3;
      *(_DWORD *)(a2 + 8) = 1;
LABEL_26:
      *(_BYTE *)(a2 + 16) = 0;
      return a2;
    }
    v20 = a3 + 4;
    if ( (unsigned __int64)a3[7] >= 0x10 )
      v20 = (_QWORD *)*v15;
    v9 = *(_QWORD *)(a4 + 24);
    v21 = (const void *)a4;
    v11 = *(_QWORD *)(a4 + 16);
    if ( v9 >= 0x10 )
      v21 = *(const void **)a4;
    v22 = a3[6];
    if ( v22 >= v11 )
      v22 = *(_QWORD *)(a4 + 16);
    v23 = memcmp_0(v21, v20, v22);
    if ( v23 )
    {
      if ( v23 >= 0 )
        goto LABEL_35;
    }
    else if ( v11 >= v15[2] )
    {
LABEL_35:
      v24 = v5;
      if ( v9 >= 0x10 )
        v24 = *v5;
      v25 = v15[2];
      if ( v15[3] >= 0x10uLL )
        v15 = (_QWORD *)*v15;
      v26 = v11;
      if ( v11 >= v25 )
        v26 = v25;
      v27 = memcmp_0(v15, v24, v26);
      if ( v27 )
      {
        if ( v27 < 0 )
        {
LABEL_72:
          v40 = (__int64 *)a3[2];
          v60 = *((_BYTE *)v40 + 25);
          if ( v60 )
          {
            v40 = (__int64 *)a3[1];
            if ( *((_BYTE *)v40 + 25) )
            {
LABEL_116:
              *(_BYTE *)(a2 + 16) = 0;
              result = a2;
              if ( v60 )
              {
                *(_QWORD *)a2 = a3;
                goto LABEL_68;
              }
              *(_QWORD *)a2 = v40;
              goto LABEL_70;
            }
            v41 = a3;
            do
            {
              v42 = (__int64 **)v40;
              if ( v41 != (__int64 *)v40[2] )
                break;
              v40 = (__int64 *)v40[1];
              v41 = (__int64 *)v42;
            }
            while ( !*((_BYTE *)v40 + 25) );
          }
          else
          {
            v43 = (__int64 *)*v40;
            if ( !*(_BYTE *)(*v40 + 25) )
            {
              do
              {
                v40 = v43;
                v43 = (__int64 *)*v43;
              }
              while ( !*((_BYTE *)v43 + 25) );
            }
          }
          if ( !*((_BYTE *)v40 + 25) )
          {
            v44 = v40 + 4;
            v45 = v40[6];
            if ( (unsigned __int64)v40[7] >= 0x10 )
              v44 = (_QWORD *)*v44;
            v46 = v5;
            if ( v9 >= 0x10 )
              v46 = *v5;
            v47 = v40[6];
            if ( v45 >= v11 )
              v47 = v11;
            v48 = memcmp_0(v46, v44, v47);
            if ( v48 )
            {
              if ( v48 >= 0 )
                goto LABEL_91;
            }
            else if ( v11 >= v45 )
            {
              goto LABEL_91;
            }
          }
          goto LABEL_116;
        }
      }
      else if ( v25 < v11 )
      {
        goto LABEL_72;
      }
      *(_QWORD *)a2 = a3;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_120;
    }
    v28 = (__int64 *)*a3;
    v29 = a3;
    if ( *(_BYTE *)(*a3 + 25) )
    {
      v28 = (__int64 *)a3[1];
      v30 = a3;
      if ( !*((_BYTE *)v28 + 25) )
      {
        v31 = a3;
        do
        {
          v30 = v31;
          if ( v31 != (__int64 *)*v28 )
            break;
          v29 = v28;
          v28 = (__int64 *)v28[1];
          v31 = v29;
          v30 = v29;
        }
        while ( !*((_BYTE *)v28 + 25) );
      }
      if ( *((_BYTE *)v29 + 25) )
        v28 = v30;
    }
    else
    {
      for ( i = (__int64 *)v28[2]; !*((_BYTE *)i + 25); i = (__int64 *)i[2] )
        v28 = i;
    }
    v33 = v28 + 4;
    v34 = v5;
    if ( v9 >= 0x10 )
      v34 = *v5;
    v35 = v28[6];
    if ( (unsigned __int64)v28[7] >= 0x10 )
      v33 = (_QWORD *)*v33;
    v36 = v11;
    if ( v11 >= v35 )
      v36 = v28[6];
    v37 = memcmp_0(v33, v34, v36);
    if ( v37 )
    {
      if ( v37 >= 0 )
        goto LABEL_91;
    }
    else if ( v35 >= v11 )
    {
      goto LABEL_91;
    }
    v38 = *(_BYTE *)(v28[2] + 25);
    result = a2;
    *(_BYTE *)(a2 + 16) = 0;
    if ( v38 )
    {
      *(_QWORD *)a2 = v28;
LABEL_68:
      *(_DWORD *)(a2 + 8) = 0;
      return result;
    }
    *(_QWORD *)a2 = a3;
LABEL_70:
    *(_DWORD *)(a2 + 8) = 1;
    return result;
  }
  if ( *(_BYTE *)(*(_QWORD *)(Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType
                            + 8)
                + 25LL) )
    goto LABEL_13;
  v8 = (const void *)a4;
  v9 = *(_QWORD *)(a4 + 24);
  v10 = (_QWORD *)(*(_QWORD *)(Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType
                             + 16)
                 + 32LL);
  v11 = *(_QWORD *)(a4 + 16);
  if ( v9 >= 0x10 )
    v8 = *(const void **)a4;
  v12 = *(_QWORD *)(*(_QWORD *)(Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType
                              + 16)
                  + 48LL);
  if ( *(_QWORD *)(*(_QWORD *)(Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType
                             + 16)
                 + 56LL) >= 0x10uLL )
    v10 = (_QWORD *)*v10;
  v13 = *(_QWORD *)(a4 + 16);
  if ( v11 >= v12 )
    v13 = *(_QWORD *)(*(_QWORD *)(Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType
                                + 16)
                    + 48LL);
  v14 = memcmp_0(v10, v8, v13);
  if ( v14 )
  {
    if ( v14 < 0 )
      goto LABEL_13;
    goto LABEL_91;
  }
  if ( v12 < v11 )
  {
LABEL_13:
    *(_QWORD *)a2 = *(_QWORD *)(v4 + 16);
    *(_BYTE *)(a2 + 16) = 0;
LABEL_120:
    *(_DWORD *)(a2 + 8) = 0;
    return a2;
  }
LABEL_91:
  v49 = *(_QWORD *)(v4 + 8);
  *(_QWORD *)&v59 = v49;
  DWORD2(v59) = 0;
  while ( !*(_BYTE *)(v49 + 25) )
  {
    *(_QWORD *)&v59 = v49;
    v50 = (_QWORD *)(v49 + 32);
    v51 = v5;
    if ( v9 >= 0x10 )
      v51 = *v5;
    v52 = *(_QWORD *)(v49 + 48);
    if ( *(_QWORD *)(v49 + 56) >= 0x10uLL )
      v50 = (_QWORD *)*v50;
    v53 = v11;
    if ( v11 >= v52 )
      v53 = *(_QWORD *)(v49 + 48);
    v54 = memcmp_0(v50, v51, v53);
    if ( v54 )
    {
      if ( v54 >= 0 )
        goto LABEL_100;
LABEL_113:
      v49 = *(_QWORD *)(v49 + 16);
      DWORD2(v59) = 0;
    }
    else
    {
      if ( v52 < v11 )
        goto LABEL_113;
LABEL_100:
      v4 = v49;
      DWORD2(v59) = 1;
      v49 = *(_QWORD *)v49;
    }
  }
  if ( *(_BYTE *)(v4 + 25) )
    goto LABEL_111;
  v55 = (_QWORD *)(v4 + 32);
  v56 = *(_QWORD *)(v4 + 48);
  if ( *(_QWORD *)(v4 + 56) >= 0x10uLL )
    v55 = (_QWORD *)*v55;
  if ( v9 >= 0x10 )
    v5 = (const void **)*v5;
  v57 = v11;
  if ( v56 < v11 )
    v57 = *(_QWORD *)(v4 + 48);
  v58 = memcmp_0(v5, v55, v57);
  if ( !v58 )
  {
    if ( v11 >= v56 )
      goto LABEL_115;
LABEL_111:
    *(_OWORD *)a2 = v59;
    goto LABEL_26;
  }
  if ( v58 < 0 )
    goto LABEL_111;
LABEL_115:
  *(_QWORD *)a2 = v4;
  *(_DWORD *)(a2 + 8) = 2;
  *(_BYTE *)(a2 + 16) = 1;
  return a2;
}
