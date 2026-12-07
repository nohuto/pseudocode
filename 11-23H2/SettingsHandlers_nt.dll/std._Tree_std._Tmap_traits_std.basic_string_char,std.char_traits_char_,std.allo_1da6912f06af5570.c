/*
 * XREFs of ??$_Find_hint@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 * Callers:
 *     ??$_Emplace_hint@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@QEAU21@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z
 * Callees:
 *     ??$_Find_lower_bound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z
 *     memcmp_0
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Find_hint<std::string>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v4; // rax
  const void **v5; // r14
  _QWORD *v8; // rbx
  _QWORD *v9; // r13
  _QWORD *v10; // rcx
  size_t *v11; // r12
  const void *v12; // rdx
  size_t v13; // rsi
  size_t v14; // r8
  int v15; // eax
  _QWORD *v16; // rsi
  size_t v17; // rbp
  const void *v18; // rcx
  size_t v19; // r8
  int v20; // eax
  _QWORD *v21; // rdx
  const void *v22; // rcx
  size_t v23; // r8
  int v24; // eax
  const void *v25; // rdx
  size_t v26; // r8
  int v27; // eax
  __int64 result; // rax
  _QWORD *v29; // rsi
  _QWORD *v30; // rcx
  _BYTE *v31; // rax
  _QWORD *v32; // rdx
  _QWORD *v33; // r8
  _BYTE *i; // rax
  _QWORD *v35; // rcx
  const void *v36; // rdx
  size_t v37; // rbp
  size_t v38; // r8
  int v39; // eax
  char v40; // cl
  __int64 v41; // rcx
  int v42; // r8d
  char v43; // r15
  _QWORD *v44; // rsi
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  _QWORD *v47; // rdx
  size_t v48; // rbp
  const void *v49; // rcx
  size_t v50; // r8
  int v51; // eax
  __int64 v52; // rbx
  _QWORD *v53; // rdx
  size_t v54; // rsi
  size_t v55; // r8
  int v56; // eax
  __int128 v57; // [rsp+20h] [rbp-48h] BYREF
  __int64 v58; // [rsp+30h] [rbp-38h]

  v4 = (_QWORD *)*a1;
  v5 = (const void **)a4;
  if ( *((_BYTE *)a3 + 25) )
  {
    v8 = v4 + 2;
    if ( !*(_BYTE *)(v4[1] + 25LL) )
    {
      v9 = (_QWORD *)(a4 + 24);
      v10 = (_QWORD *)(*v8 + 32LL);
      v11 = (size_t *)(a4 + 16);
      v12 = (const void *)a4;
      if ( *(_QWORD *)(a4 + 24) >= 0x10uLL )
      {
        v12 = *(const void **)a4;
      }
      v13 = *(_QWORD *)(*v8 + 48LL);
      if ( *(_QWORD *)(*v8 + 56LL) >= 0x10uLL )
      {
        v10 = (_QWORD *)*v10;
      }
      v14 = *v11;
      if ( *v11 >= v13 )
      {
        v14 = *(_QWORD *)(*v8 + 48LL);
      }
      v15 = memcmp_0(v10, v12, v14);
      if ( v15 )
      {
        if ( v15 < 0 )
        {
          goto LABEL_13;
        }
LABEL_92:
        std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Find_lower_bound<std::string>(
          a1,
          (__int64)&v57,
          v5);
        v52 = v58;
        if ( !*(_BYTE *)(v58 + 25) )
        {
          v53 = (_QWORD *)(v58 + 32);
          v54 = *(_QWORD *)(v58 + 48);
          if ( *(_QWORD *)(v58 + 56) >= 0x10uLL )
          {
            v53 = (_QWORD *)*v53;
          }
          if ( *v9 >= 0x10uLL )
          {
            v5 = (const void **)*v5;
          }
          v55 = *v11;
          if ( v54 < *v11 )
          {
            v55 = *(_QWORD *)(v58 + 48);
          }
          v56 = memcmp_0(v5, v53, v55);
          if ( v56 )
          {
            if ( v56 < 0 )
            {
              goto LABEL_101;
            }
          }
          else if ( *v11 < v54 )
          {
            goto LABEL_101;
          }
          *(_QWORD *)a2 = v52;
          *(_DWORD *)(a2 + 8) = 2;
          *(_BYTE *)(a2 + 16) = 1;
          return a2;
        }
LABEL_101:
        *(_OWORD *)a2 = v57;
        goto LABEL_26;
      }
      if ( v13 >= *v11 )
      {
        goto LABEL_92;
      }
    }
LABEL_13:
    *(_QWORD *)a2 = *v8;
    *(_BYTE *)(a2 + 16) = 0;
LABEL_44:
    *(_DWORD *)(a2 + 8) = 0;
    return a2;
  }
  v16 = a3 + 4;
  v17 = a3[6];
  if ( a3 == (_QWORD *)*v4 )
  {
    if ( a3[7] >= 0x10uLL )
    {
      v16 = (_QWORD *)*v16;
    }
    v9 = (_QWORD *)(a4 + 24);
    v18 = (const void *)a4;
    v11 = (size_t *)(a4 + 16);
    if ( *(_QWORD *)(a4 + 24) >= 0x10uLL )
    {
      v18 = *(const void **)a4;
    }
    v19 = *v11;
    if ( v17 < *v11 )
    {
      v19 = v17;
    }
    v20 = memcmp_0(v18, v16, v19);
    if ( v20 )
    {
      if ( v20 >= 0 )
      {
        goto LABEL_92;
      }
    }
    else if ( *v11 >= v17 )
    {
      goto LABEL_92;
    }
    *(_QWORD *)a2 = a3;
    *(_DWORD *)(a2 + 8) = 1;
LABEL_26:
    *(_BYTE *)(a2 + 16) = 0;
    return a2;
  }
  v21 = a3 + 4;
  if ( a3[7] >= 0x10uLL )
  {
    v21 = (_QWORD *)*v16;
  }
  v9 = (_QWORD *)(a4 + 24);
  v22 = (const void *)a4;
  v11 = (size_t *)(a4 + 16);
  if ( *(_QWORD *)(a4 + 24) >= 0x10uLL )
  {
    v22 = *(const void **)a4;
  }
  v23 = *v11;
  if ( v17 < *v11 )
  {
    v23 = v17;
  }
  v24 = memcmp_0(v22, v21, v23);
  if ( v24 )
  {
    if ( v24 >= 0 )
    {
      goto LABEL_35;
    }
LABEL_47:
    v29 = (_QWORD *)*a3;
    if ( *(_BYTE *)(*a3 + 25LL) )
    {
      v29 = (_QWORD *)a3[1];
      v30 = a3;
      v31 = a3;
      if ( !*((_BYTE *)v29 + 25) )
      {
        v32 = a3;
        v33 = a3;
        do
        {
          v30 = v33;
          if ( v32 != (_QWORD *)*v29 )
          {
            break;
          }
          v31 = v29;
          v29 = (_QWORD *)v29[1];
          v32 = v31;
          v33 = v31;
          v30 = v31;
        }
        while ( !*((_BYTE *)v29 + 25) );
      }
      if ( v31[25] )
      {
        v29 = v30;
      }
    }
    else
    {
      for ( i = (_BYTE *)v29[2]; !i[25]; i = (_BYTE *)*((_QWORD *)i + 2) )
      {
        v29 = i;
      }
    }
    v35 = v29 + 4;
    v36 = v5;
    if ( *v9 >= 0x10uLL )
    {
      v36 = *v5;
    }
    v37 = v29[6];
    if ( v29[7] >= 0x10uLL )
    {
      v35 = (_QWORD *)*v35;
    }
    v38 = v29[6];
    if ( *v11 < v37 )
    {
      v38 = *v11;
    }
    v39 = memcmp_0(v35, v36, v38);
    if ( v39 )
    {
      if ( v39 >= 0 )
      {
        goto LABEL_92;
      }
    }
    else if ( v37 >= *v11 )
    {
      goto LABEL_92;
    }
    v40 = *(_BYTE *)(v29[2] + 25LL);
    result = a2;
    *(_BYTE *)(a2 + 16) = 0;
    if ( v40 )
    {
      *(_QWORD *)a2 = v29;
      *(_DWORD *)(a2 + 8) = 0;
      return result;
    }
    *(_QWORD *)a2 = a3;
    goto LABEL_71;
  }
  if ( *v11 < v17 )
  {
    goto LABEL_47;
  }
LABEL_35:
  v25 = v5;
  if ( *v9 >= 0x10uLL )
  {
    v25 = *v5;
  }
  if ( v16[3] >= 0x10uLL )
  {
    v16 = (_QWORD *)*v16;
  }
  v26 = v17;
  if ( *v11 < v17 )
  {
    v26 = *v11;
  }
  v27 = memcmp_0(v16, v25, v26);
  if ( v27 )
  {
    if ( v27 >= 0 )
    {
LABEL_43:
      *(_QWORD *)a2 = a3;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_44;
    }
  }
  else if ( v17 >= *v11 )
  {
    goto LABEL_43;
  }
  v41 = a3[2];
  v42 = 0;
  v43 = *(_BYTE *)(v41 + 25);
  if ( v43 )
  {
    v44 = (_QWORD *)a3[1];
    if ( *((_BYTE *)v44 + 25) )
    {
      goto LABEL_89;
    }
    v45 = a3;
    do
    {
      v46 = v44;
      if ( v45 != (_QWORD *)v44[2] )
      {
        break;
      }
      v44 = (_QWORD *)v44[1];
      v45 = v46;
    }
    while ( !*((_BYTE *)v44 + 25) );
  }
  else
  {
    v44 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v41);
  }
  if ( *((_BYTE *)v44 + 25) == (_BYTE)v42 )
  {
    v47 = v44 + 4;
    v48 = v44[6];
    if ( v44[7] >= 0x10uLL )
    {
      v47 = (_QWORD *)*v47;
    }
    v49 = v5;
    if ( *v9 >= 0x10uLL )
    {
      v49 = *v5;
    }
    v50 = *v11;
    if ( v48 < *v11 )
    {
      v50 = v44[6];
    }
    v51 = memcmp_0(v49, v47, v50);
    v42 = 0;
    if ( v51 )
    {
      if ( v51 >= 0 )
      {
        goto LABEL_92;
      }
    }
    else if ( *v11 >= v48 )
    {
      goto LABEL_92;
    }
  }
LABEL_89:
  *(_BYTE *)(a2 + 16) = v42;
  result = a2;
  if ( !v43 )
  {
    *(_QWORD *)a2 = v44;
LABEL_71:
    *(_DWORD *)(a2 + 8) = 1;
    return result;
  }
  *(_QWORD *)a2 = a3;
  *(_DWORD *)(a2 + 8) = v42;
  return result;
}
