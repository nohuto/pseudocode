/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4ChangeSource@6_bond_enumerators@BlueLightReduction@Data@Windows@@@Z
 * Callers:
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType__
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_initializer_for___name_to_value_ChangeSource__
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 *     memmove_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall boost::assign::map_list_of<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>(
        _QWORD *a1,
        _QWORD *a2,
        int *a3)
{
  _QWORD *v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  void *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // rax
  void *v16; // rax
  _QWORD *v17; // r14
  unsigned __int64 v18; // rsi
  __int64 v19; // r12
  size_t v20; // rdi
  char *v21; // rcx
  size_t v22; // r8
  char *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rdi
  unsigned __int64 v27; // rsi
  void **v28; // r14
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rcx
  void *v31; // rax
  void *v32; // rcx
  _QWORD *v33; // rax
  void **v34; // rcx
  void **v35; // rdx
  char *i; // r13
  __int64 v37; // r12
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rsi
  unsigned __int64 v40; // r13
  unsigned __int64 v41; // rcx
  void *v42; // rax
  _QWORD *v43; // r14
  __int64 v44; // rcx
  unsigned __int64 v45; // rsi
  __int64 v46; // r12
  size_t v47; // rbx
  char *v48; // rbx
  const void *v49; // rdx
  size_t v50; // r8
  char *v51; // rcx
  void *v52; // rcx
  __int64 v53; // rdi
  __int64 v54; // rdi
  unsigned __int64 v55; // rsi
  _OWORD *v56; // r14
  unsigned __int64 v57; // rbx
  unsigned __int64 v58; // rcx
  void *v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rbx
  unsigned __int64 v62; // rdx
  void *v63; // rcx
  void **v64; // rcx
  __int64 v65; // rbx
  void *v66; // rcx
  void *Src[2]; // [rsp+28h] [rbp-79h] BYREF
  __int128 v69; // [rsp+38h] [rbp-69h]
  __int64 v70; // [rsp+48h] [rbp-59h]
  void *Block; // [rsp+50h] [rbp-51h] BYREF
  void *v72; // [rsp+58h] [rbp-49h] BYREF
  void *v73[2]; // [rsp+60h] [rbp-41h] BYREF
  unsigned __int64 v74; // [rsp+70h] [rbp-31h]
  unsigned __int64 v75; // [rsp+78h] [rbp-29h]
  int v76; // [rsp+80h] [rbp-21h]
  void *v77; // [rsp+88h] [rbp-19h] BYREF
  void **v78; // [rsp+90h] [rbp-11h]
  __int64 v79; // [rsp+A0h] [rbp-1h]
  __int128 v80; // [rsp+A8h] [rbp+7h]
  __int128 v81; // [rsp+B8h] [rbp+17h]
  _QWORD *v82; // [rsp+C8h] [rbp+27h]
  unsigned __int64 *v83; // [rsp+D0h] [rbp+2Fh]
  unsigned __int64 v84; // [rsp+120h] [rbp+7Fh] BYREF

  *(_OWORD *)Src = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v6 = operator new(16LL);
  v6[1] = 0LL;
  Src[0] = v6;
  *v6 = Src;
  *(_OWORD *)v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v7 = a2[2];
  if ( a2[3] > 0xFuLL )
  {
    a2 = (_QWORD *)*a2;
  }
  if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Xlen_string();
  }
  v75 = 15LL;
  if ( v7 > 0xF )
  {
    v8 = v7 | 0xF;
    if ( (v7 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v8 < 0x16 )
      {
        v8 = 22LL;
      }
      v9 = v8 + 1;
      if ( v8 + 1 < 0x1000 )
      {
        if ( v8 == -1LL )
        {
          v10 = 0LL;
        }
        else
        {
          v10 = operator new(v9);
        }
        goto LABEL_16;
      }
    }
    else
    {
      v8 = 0x7FFFFFFFFFFFFFFFLL;
      v9 = 0x8000000000000000uLL;
    }
    v10 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v9);
LABEL_16:
    v73[0] = v10;
    v74 = v7;
    v75 = v8;
    memcpy_0(v10, a2, v7 + 1);
    goto LABEL_17;
  }
  v74 = v7;
  *(_OWORD *)v73 = *(_OWORD *)a2;
LABEL_17:
  v76 = *a3;
  v78 = v73;
  v11 = v70;
  v12 = v69;
  if ( (unsigned __int64)v69 > v70 + 1 )
  {
    v17 = Src[1];
    goto LABEL_45;
  }
  v13 = 1LL;
  if ( (_QWORD)v69 )
  {
    v13 = v69;
  }
  while ( v13 == (_QWORD)v69 || v13 < 8 )
  {
    if ( 0x666666666666666LL - v13 < v13 )
    {
      std::_Xlength_error((__int64)"deque<T> too long");
    }
    v13 *= 2LL;
  }
  v14 = *((_QWORD *)&v69 + 1);
  if ( v13 > 0x1FFFFFFFFFFFFFFFLL )
  {
    goto LABEL_42;
  }
  v15 = 8 * v13;
  if ( 8 * v13 < 0x1000 )
  {
    goto LABEL_31;
  }
  if ( v15 + 39 < v15 )
  {
LABEL_42:
    std::_Throw_bad_array_new_length();
  }
  v16 = operator new(v15 + 39);
  if ( v16 )
  {
    v17 = (_QWORD *)(((unsigned __int64)v16 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v17 - 1) = v16;
    goto LABEL_29;
  }
  v15 = _o__invalid_parameter_noinfo_noreturn();
  __debugbreak();
LABEL_31:
  if ( !v15 )
  {
    v17 = 0LL;
    goto LABEL_34;
  }
  v17 = operator new(v15);
LABEL_29:
  v12 = v69;
LABEL_34:
  v18 = v13 - v12;
  v19 = 8 * v14;
  v20 = 8 * v12 - 8 * v14;
  memmove_0(&v17[v14], (char *)Src[1] + 8 * v14, v20);
  v21 = (char *)&v17[v14] + v20;
  if ( v14 > v18 )
  {
    memmove_0(v21, Src[1], 8 * v18);
    memmove_0(v17, (char *)Src[1] + 8 * v18, v19 - 8 * v18);
    v23 = (char *)v17 + v19 - 8 * v18;
    v22 = 8 * v18;
  }
  else
  {
    memmove_0(v21, Src[1], 8 * v14);
    memset_0((char *)&v17[v14] + v20 + v19, 0, 8 * (v18 - v14));
    v22 = 8 * v14;
    v23 = (char *)v17;
  }
  memset_0(v23, 0, v22);
  v24 = Src[1];
  if ( Src[1] )
  {
    v84 = 8 * v69;
    Block = Src[1];
    if ( (unsigned __int64)(8 * v69) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v84);
      v24 = Block;
    }
    operator delete(v24);
  }
  Src[1] = v17;
  v12 = v18 + v69;
  *(_QWORD *)&v69 = v18 + v69;
  v11 = v70;
LABEL_45:
  *((_QWORD *)&v69 + 1) &= v12 - 1;
  v25 = (v11 + *((_QWORD *)&v69 + 1)) & (v12 - 1);
  if ( !v17[v25] )
  {
    *((_QWORD *)Src[1] + v25) = operator new(40LL);
    v17 = Src[1];
  }
  v26 = v17[v25];
  *(_OWORD *)v26 = 0LL;
  *(_QWORD *)(v26 + 16) = 0LL;
  *(_QWORD *)(v26 + 24) = 0LL;
  v27 = v74;
  v28 = v73;
  if ( v75 > 0xF )
  {
    v28 = (void **)v73[0];
  }
  if ( v74 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Xlen_string();
  }
  *(_QWORD *)(v26 + 24) = 15LL;
  if ( v27 > 0xF )
  {
    v29 = v27 | 0xF;
    if ( (v27 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v29 < 0x16 )
      {
        v29 = 22LL;
      }
      v30 = v29 + 1;
      if ( v29 + 1 < 0x1000 )
      {
        if ( v29 == -1LL )
        {
          v31 = 0LL;
        }
        else
        {
          v31 = operator new(v30);
        }
        goto LABEL_62;
      }
    }
    else
    {
      v29 = 0x7FFFFFFFFFFFFFFFLL;
      v30 = 0x8000000000000000uLL;
    }
    v31 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v30);
LABEL_62:
    *(_QWORD *)v26 = v31;
    *(_QWORD *)(v26 + 16) = v27;
    *(_QWORD *)(v26 + 24) = v29;
    memcpy_0(v31, v28, v27 + 1);
    goto LABEL_63;
  }
  *(_QWORD *)(v26 + 16) = v27;
  *(_OWORD *)v26 = *(_OWORD *)v28;
LABEL_63:
  *(_DWORD *)(v26 + 32) = v76;
  ++v70;
  if ( v75 > 0xF )
  {
    v84 = v75 + 1;
    v32 = v73[0];
    Block = v73[0];
    if ( v75 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v84);
      v32 = Block;
    }
    operator delete(v32);
  }
  v74 = 0LL;
  v75 = 15LL;
  LOBYTE(v73[0]) = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v83 = &v84;
  v33 = operator new(16LL);
  v82 = v33;
  *v33 = a1;
  v33[1] = 0LL;
  *a1 = v33;
  v34 = (void **)*((_QWORD *)&v69 + 1);
  v35 = (void **)(*((_QWORD *)&v69 + 1) + v70);
  v78 = (void **)(*((_QWORD *)&v69 + 1) + v70);
  *(_QWORD *)&v80 = Src;
  *((_QWORD *)&v80 + 1) = *((_QWORD *)&v69 + 1);
  v81 = v80;
  *(_QWORD *)&v80 = a1;
  for ( i = (char *)*((_QWORD *)&v81 + 1); ; ++i )
  {
    v72 = i;
    if ( v34 == v35 )
    {
      break;
    }
    v37 = *(_QWORD *)(*(_QWORD *)(v81 + 8) + 8 * ((unsigned __int64)v34 & (*(_QWORD *)(v81 + 16) - 1LL)));
    v79 = v37;
    v38 = a1[2];
    if ( v38 <= a1[4] + 1LL )
    {
      v39 = 1LL;
      if ( v38 )
      {
        v39 = a1[2];
      }
      while ( v39 == v38 || v39 < 8 )
      {
        if ( 0x666666666666666LL - v39 < v39 )
        {
          std::_Xlength_error((__int64)"deque<T> too long");
        }
        v39 *= 2LL;
      }
      v40 = a1[3];
      if ( v39 > 0x1FFFFFFFFFFFFFFFLL )
      {
        goto LABEL_111;
      }
      v41 = 8 * v39;
      if ( 8 * v39 < 0x1000 )
      {
        if ( v41 )
        {
          v43 = operator new(v41);
        }
        else
        {
          v43 = 0LL;
        }
      }
      else
      {
        if ( v41 + 39 < v41 )
        {
          goto LABEL_111;
        }
        v42 = operator new(v41 + 39);
        if ( !v42 )
        {
          _o__invalid_parameter_noinfo_noreturn();
          __debugbreak();
LABEL_111:
          std::_Throw_bad_array_new_length();
        }
        v43 = (_QWORD *)(((unsigned __int64)v42 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v43 - 1) = v42;
      }
      v44 = a1[2];
      v45 = v39 - v44;
      v46 = 8 * v40;
      v47 = 8 * v44 - 8 * v40;
      memmove_0(&v43[v40], (const void *)(a1[1] + 8 * v40), v47);
      v48 = (char *)&v43[v40] + v47;
      v49 = (const void *)a1[1];
      if ( v40 > v45 )
      {
        memmove_0(v48, v49, 8 * v45);
        memmove_0(v43, (const void *)(a1[1] + 8 * v45), v46 - 8 * v45);
        v51 = (char *)v43 + v46 - 8 * v45;
        v50 = 8 * v45;
      }
      else
      {
        memmove_0(v48, v49, 8 * v40);
        memset_0(&v48[v46], 0, 8 * (v45 - v40));
        v50 = 8 * v40;
        v51 = (char *)v43;
      }
      memset_0(v51, 0, v50);
      v52 = (void *)a1[1];
      if ( v52 )
      {
        Block = (void *)(8LL * a1[2]);
        v77 = v52;
        if ( (unsigned __int64)Block >= 0x1000 )
        {
          std::_Adjust_manually_vector_aligned(&v77, (unsigned __int64 *)&Block);
          v52 = v77;
        }
        operator delete(v52);
      }
      a1[1] = v43;
      a1[2] += v45;
      v38 = a1[2];
      v37 = v79;
      i = (char *)v72;
    }
    a1[3] &= v38 - 1;
    v53 = (v38 - 1) & (a1[3] + a1[4]);
    if ( !*(_QWORD *)(a1[1] + 8 * v53) )
    {
      *(_QWORD *)(a1[1] + 8 * v53) = operator new(40LL);
    }
    v54 = *(_QWORD *)(a1[1] + 8 * v53);
    *(_OWORD *)v54 = 0LL;
    *(_QWORD *)(v54 + 16) = 0LL;
    *(_QWORD *)(v54 + 24) = 0LL;
    v55 = *(_QWORD *)(v37 + 16);
    v56 = (_OWORD *)v37;
    if ( *(_QWORD *)(v37 + 24) > 0xFuLL )
    {
      v56 = *(_OWORD **)v37;
    }
    if ( v55 > 0x7FFFFFFFFFFFFFFFLL )
    {
      std::_Xlen_string();
    }
    *(_QWORD *)(v54 + 24) = 15LL;
    if ( v55 <= 0xF )
    {
      *(_QWORD *)(v54 + 16) = v55;
      *(_OWORD *)v54 = *v56;
      goto LABEL_109;
    }
    v57 = v55 | 0xF;
    if ( (v55 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v57 < 0x16 )
      {
        v57 = 22LL;
      }
      v58 = v57 + 1;
      if ( v57 + 1 < 0x1000 )
      {
        if ( v57 == -1LL )
        {
          v59 = 0LL;
        }
        else
        {
          v59 = operator new(v58);
        }
        goto LABEL_108;
      }
    }
    else
    {
      v57 = 0x7FFFFFFFFFFFFFFFLL;
      v58 = 0x8000000000000000uLL;
    }
    v59 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v58);
LABEL_108:
    *(_QWORD *)v54 = v59;
    *(_QWORD *)(v54 + 16) = v55;
    *(_QWORD *)(v54 + 24) = v57;
    memcpy_0(v59, v56, v55 + 1);
LABEL_109:
    *(_DWORD *)(v54 + 32) = *(_DWORD *)(v37 + 32);
    ++a1[4];
    v34 = (void **)(i + 1);
    v35 = v78;
  }
  v60 = v70;
  while ( v60 )
  {
    v61 = *((_QWORD *)Src[1] + ((v69 - 1) & (*((_QWORD *)&v69 + 1) - 1LL + v60)));
    v62 = *(_QWORD *)(v61 + 24);
    if ( v62 > 0xF )
    {
      v84 = v62 + 1;
      v63 = *(void **)v61;
      v72 = *(void **)v61;
      if ( v62 + 1 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v72, &v84);
        v63 = v72;
      }
      operator delete(v63);
    }
    *(_QWORD *)(v61 + 16) = 0LL;
    *(_QWORD *)(v61 + 24) = 15LL;
    *(_BYTE *)v61 = 0;
    v60 = --v70;
    if ( !v70 )
    {
      *((_QWORD *)&v69 + 1) = 0LL;
    }
  }
  v64 = (void **)Src[1];
  if ( Src[1] )
  {
    v65 = v69;
    if ( (_QWORD)v69 )
    {
      do
      {
        if ( v64[--v65] )
        {
          operator delete(v64[v65]);
          v64 = (void **)Src[1];
        }
      }
      while ( v65 );
      v65 = v69;
    }
    v84 = 8 * v65;
    v72 = v64;
    if ( (unsigned __int64)(8 * v65) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v72, &v84);
      v64 = (void **)v72;
    }
    operator delete(v64);
  }
  *(_QWORD *)&v69 = 0LL;
  Src[1] = 0LL;
  v66 = Src[0];
  Src[0] = 0LL;
  operator delete(v66);
  return a1;
}
