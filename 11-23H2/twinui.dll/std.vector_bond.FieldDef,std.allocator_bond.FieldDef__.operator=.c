/*
 * XREFs of ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z
 * Callees:
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??1Metadata@bond@@QEAA@XZ
 *     ??1TypeDef@bond@@QEAA@XZ
 *     ?_Buy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z
 *     ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ
 */

__int64 __fastcall std::vector<bond::FieldDef>::operator=(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  unsigned __int64 v6; // rcx
  bond::Metadata *v7; // r13
  bond::Metadata *v8; // rsi
  __int64 v9; // rax
  bond::TypeDef **v10; // r12
  bond::TypeDef **v11; // rbx
  __int64 v12; // rsi
  bond::TypeDef *v13; // rsi
  bond::TypeDef **v14; // rax
  struct bond::Metadata *v15; // rbx
  bond::TypeDef **v16; // rbx
  __int64 v17; // r12
  bond::TypeDef *v18; // r12

  if ( (__int64 *)a1 != a2 )
  {
    v4 = a2[1];
    if ( *a2 == v4 )
    {
      std::vector<bond::FieldDef>::clear((bond::Metadata **)a1);
      return a1;
    }
    v6 = 0xEEEEEEEEEEEEEEEFuLL * ((v4 - *a2) >> 4);
    v7 = *(bond::Metadata **)(a1 + 8);
    v8 = *(bond::Metadata **)a1;
    if ( v6 <= 0xEEEEEEEEEEEEEEEFuLL * (((__int64)v7 - *(_QWORD *)a1) >> 4) )
    {
      v9 = std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, v4, *(_QWORD *)a1);
      v10 = *(bond::TypeDef ***)(a1 + 8);
      if ( (bond::TypeDef **)v9 != v10 )
      {
        v11 = (bond::TypeDef **)(v9 + 208);
        do
        {
          v12 = (__int64)v11[2];
          if ( v12 )
          {
            bond::TypeDef::~TypeDef(v11[2]);
            operator delete(v12);
            v11[2] = 0LL;
          }
          v13 = *v11;
          if ( *v11 )
          {
            bond::TypeDef::~TypeDef(*v11);
            operator delete((__int64)v13);
            *v11 = 0LL;
          }
          bond::Metadata::~Metadata((bond::Metadata *)(v11 - 26));
          v11 += 30;
        }
        while ( v11 - 26 != v10 );
      }
      v14 = (bond::TypeDef **)(*(_QWORD *)a1 + 16 * ((a2[1] - *a2) >> 4));
      goto LABEL_16;
    }
    if ( v6 <= 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v8) >> 4) )
    {
      v15 = (struct bond::Metadata *)(*a2 + 16 * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4));
      std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, (__int64)v15, *(_QWORD *)a1);
      v14 = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
              v15,
              (struct bond::Metadata *)a2[1],
              *(bond::TypeDef ***)(a1 + 8));
LABEL_16:
      *(_QWORD *)(a1 + 8) = v14;
      return a1;
    }
    if ( v8 )
    {
      if ( v8 != v7 )
      {
        v16 = (bond::TypeDef **)((char *)v8 + 208);
        do
        {
          v17 = (__int64)v16[2];
          if ( v17 )
          {
            bond::TypeDef::~TypeDef(v16[2]);
            operator delete(v17);
            v16[2] = 0LL;
          }
          v18 = *v16;
          if ( *v16 )
          {
            bond::TypeDef::~TypeDef(*v16);
            operator delete((__int64)v18);
            *v16 = 0LL;
          }
          bond::Metadata::~Metadata(v8);
          v8 = (bond::Metadata *)((char *)v8 + 240);
          v16 += 30;
        }
        while ( v8 != v7 );
      }
      operator delete(*(_QWORD *)a1);
    }
    if ( std::vector<bond::FieldDef>::_Buy((_QWORD *)a1, 0xEEEEEEEEEEEEEEEFuLL * ((a2[1] - *a2) >> 4)) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
                                (struct bond::Metadata *)*a2,
                                (struct bond::Metadata *)a2[1],
                                *(bond::TypeDef ***)a1);
      }
      catch ( ... )
      {
        std::vector<bond::FieldDef>::_Tidy((__int64 *)a1);
        throw;
      }
    }
  }
  return a1;
}
