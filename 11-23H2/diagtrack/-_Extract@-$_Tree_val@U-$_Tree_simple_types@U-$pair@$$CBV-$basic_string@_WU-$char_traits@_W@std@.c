/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180076B00
 * Callers:
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@U_Iterator_base0@2@@2@0@Z @ 0x180139958 (-_Erase_unchecked@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180139A98 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18003F604 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 */

_BYTE *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Extract(
        _QWORD *a1,
        _BYTE *a2)
{
  _BYTE ***v2; // r11
  _BYTE *i; // rax
  _BYTE *v5; // rbx
  _BYTE *j; // rdx
  _QWORD **v7; // r10
  _BYTE **v8; // r9
  _BYTE **v9; // r8
  _QWORD *v10; // rcx
  char v11; // dl
  __int64 v12; // rcx
  _BYTE **v14; // r11
  _BYTE *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // r10
  _QWORD *v26; // rax
  _BYTE **v27; // rax
  _BYTE *v28; // rcx
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  _QWORD *v33; // rax
  _QWORD *v34; // rax

  v2 = (_BYTE ***)(a2 + 16);
  i = (_BYTE *)*((_QWORD *)a2 + 2);
  v5 = a2;
  if ( i[25] )
  {
    v7 = (_QWORD **)(a2 + 8);
    for ( i = (_BYTE *)*((_QWORD *)a2 + 1); !i[25] && a2 == *((_BYTE **)i + 2); i = (_BYTE *)*((_QWORD *)i + 1) )
      a2 = i;
  }
  else
  {
    for ( j = *(_BYTE **)i; !j[25]; j = *(_BYTE **)j )
      i = j;
    v7 = (_QWORD **)(v5 + 8);
  }
  v8 = *v2;
  if ( !*(_BYTE *)(*(_QWORD *)v5 + 25LL) )
  {
    if ( *((_BYTE *)v8 + 25) )
    {
      v8 = *(_BYTE ***)v5;
    }
    else
    {
      v8 = (_BYTE **)*((_QWORD *)i + 2);
      if ( i != v5 )
      {
        *(_QWORD *)(*(_QWORD *)v5 + 8LL) = i;
        *(_QWORD *)i = *(_QWORD *)v5;
        if ( i == (_BYTE *)*v2 )
        {
          v9 = (_BYTE **)i;
        }
        else
        {
          v9 = (_BYTE **)*((_QWORD *)i + 1);
          if ( !*((_BYTE *)v8 + 25) )
            v8[1] = v9;
          *v9 = v8;
          *((_QWORD *)i + 2) = *v2;
          (*v2)[1] = i;
        }
        if ( *(_BYTE **)(*a1 + 8LL) == v5 )
        {
          *(_QWORD *)(*a1 + 8LL) = i;
        }
        else
        {
          v10 = *v7;
          if ( (_BYTE *)**v7 == v5 )
            *v10 = i;
          else
            v10[2] = i;
        }
        *((_QWORD *)i + 1) = *v7;
        v11 = i[24];
        i[24] = v5[24];
        v5[24] = v11;
        goto LABEL_21;
      }
    }
  }
  v9 = (_BYTE **)*v7;
  if ( !*((_BYTE *)v8 + 25) )
    v8[1] = v9;
  if ( *(_BYTE **)(*a1 + 8LL) == v5 )
  {
    *(_QWORD *)(*a1 + 8LL) = v8;
  }
  else if ( *v9 == v5 )
  {
    *v9 = v8;
  }
  else
  {
    v9[2] = v8;
  }
  v25 = (_QWORD *)*a1;
  if ( *(_BYTE **)*a1 == v5 )
  {
    if ( *((_BYTE *)v8 + 25) )
      v26 = v9;
    else
      v26 = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min(v8);
    *v25 = v26;
  }
  if ( *(_BYTE **)(*a1 + 16LL) == v5 )
  {
    if ( *((_BYTE *)v8 + 25) )
    {
      v27 = v9;
    }
    else
    {
      v28 = v8[2];
      v27 = v8;
      while ( !v28[25] )
      {
        v27 = (_BYTE **)v28;
        v28 = (_BYTE *)*((_QWORD *)v28 + 2);
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v27;
  }
LABEL_21:
  if ( v5[24] != 1 )
    goto LABEL_22;
  while ( 1 )
  {
    v14 = v9;
    if ( v8 == *(_BYTE ***)(*a1 + 8LL) || *((_BYTE *)v8 + 24) != 1 )
      break;
    v15 = *v9;
    if ( v8 == (_BYTE **)*v9 )
    {
      v15 = v9[2];
      if ( !v15[24] )
      {
        v15[24] = 1;
        v29 = v9[2];
        *((_BYTE *)v9 + 24) = 0;
        v9[2] = (_BYTE *)*v29;
        if ( !*(_BYTE *)(*v29 + 25LL) )
          *(_QWORD *)(*v29 + 8LL) = v9;
        v29[1] = v9[1];
        if ( v9 == *(_BYTE ***)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v29;
        }
        else
        {
          v30 = v9[1];
          if ( v9 == (_BYTE **)*v30 )
            *v30 = v29;
          else
            v30[2] = v29;
        }
        *v29 = v9;
        v9[1] = v29;
        v15 = v9[2];
      }
      if ( !v15[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v15 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v15 + 24LL) = 1;
            v31 = *(_QWORD *)v15;
            v15[24] = 0;
            *(_QWORD *)v15 = *(_QWORD *)(v31 + 16);
            v32 = *(_QWORD *)(v31 + 16);
            if ( !*(_BYTE *)(v32 + 25) )
              *(_QWORD *)(v32 + 8) = v15;
            *(_QWORD *)(v31 + 8) = *((_QWORD *)v15 + 1);
            if ( v15 == *(_BYTE **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v31;
            }
            else
            {
              v33 = (_QWORD *)*((_QWORD *)v15 + 1);
              if ( v15 == (_BYTE *)v33[2] )
                v33[2] = v31;
              else
                *v33 = v31;
            }
            *(_QWORD *)(v31 + 16) = v15;
            *((_QWORD *)v15 + 1) = v31;
            v15 = v9[2];
          }
          v15[24] = *((_BYTE *)v9 + 24);
          *((_BYTE *)v9 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) = 1;
          v22 = v9[2];
          v9[2] = (_BYTE *)*v22;
          if ( !*(_BYTE *)(*v22 + 25LL) )
            *(_QWORD *)(*v22 + 8LL) = v9;
          v22[1] = v9[1];
          if ( v9 == *(_BYTE ***)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v22;
          }
          else
          {
            v34 = v9[1];
            if ( v9 == (_BYTE **)*v34 )
              *v34 = v22;
            else
              v34[2] = v22;
          }
          *v22 = v9;
          goto LABEL_92;
        }
        goto LABEL_111;
      }
    }
    else
    {
      if ( !v15[24] )
      {
        v15[24] = 1;
        v16 = (__int64)*v9;
        *((_BYTE *)v9 + 24) = 0;
        *v9 = *(_BYTE **)(v16 + 16);
        v17 = *(_QWORD *)(v16 + 16);
        if ( !*(_BYTE *)(v17 + 25) )
          *(_QWORD *)(v17 + 8) = v9;
        *(_QWORD *)(v16 + 8) = v9[1];
        if ( v9 == *(_BYTE ***)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v16;
        }
        else
        {
          v18 = v9[1];
          if ( v9 == (_BYTE **)v18[2] )
            v18[2] = v16;
          else
            *v18 = v16;
        }
        *(_QWORD *)(v16 + 16) = v9;
        v9[1] = (_BYTE *)v16;
        v15 = *v9;
      }
      if ( !v15[25] )
      {
        v19 = *((_QWORD *)v15 + 2);
        if ( *(_BYTE *)(v19 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v15 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v15 + 24LL) == 1 )
          {
            *(_BYTE *)(v19 + 24) = 1;
            v20 = (_QWORD *)*((_QWORD *)v15 + 2);
            v15[24] = 0;
            *((_QWORD *)v15 + 2) = *v20;
            if ( !*(_BYTE *)(*v20 + 25LL) )
              *(_QWORD *)(*v20 + 8LL) = v15;
            v20[1] = *((_QWORD *)v15 + 1);
            if ( v15 == *(_BYTE **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v20;
            }
            else
            {
              v21 = (_QWORD *)*((_QWORD *)v15 + 1);
              if ( v15 == (_BYTE *)*v21 )
                *v21 = v20;
              else
                v21[2] = v20;
            }
            *v20 = v15;
            *((_QWORD *)v15 + 1) = v20;
            v15 = *v9;
          }
          v15[24] = *((_BYTE *)v9 + 24);
          *((_BYTE *)v9 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v15 + 24LL) = 1;
          v22 = *v9;
          *v9 = (_BYTE *)*((_QWORD *)*v9 + 2);
          v23 = v22[2];
          if ( !*(_BYTE *)(v23 + 25) )
            *(_QWORD *)(v23 + 8) = v9;
          v22[1] = v9[1];
          if ( v9 == *(_BYTE ***)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v22;
          }
          else
          {
            v24 = v9[1];
            if ( v9 == (_BYTE **)v24[2] )
              v24[2] = v22;
            else
              *v24 = v22;
          }
          v22[2] = v9;
LABEL_92:
          v9[1] = v22;
          break;
        }
LABEL_111:
        v15[24] = 0;
      }
    }
    v9 = (_BYTE **)v9[1];
    v8 = v14;
  }
  *((_BYTE *)v8 + 24) = 1;
LABEL_22:
  v12 = a1[1];
  if ( v12 )
    a1[1] = v12 - 1;
  return v5;
}
