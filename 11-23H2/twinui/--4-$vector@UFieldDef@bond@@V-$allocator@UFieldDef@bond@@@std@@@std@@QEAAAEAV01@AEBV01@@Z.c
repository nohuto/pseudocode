/*
 * XREFs of ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180428AC0
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180429068 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180098B34 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180428544 (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iter.c)
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1804285FC (--$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1804289F4 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ?_Buy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z @ 0x180428DEC (-_Buy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x180428FAC (-clear@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<bond::FieldDef>::operator=(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  unsigned __int64 v6; // rcx
  void **v7; // r13
  void **v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  bond::TypeDef **v11; // r12
  bond::TypeDef **v12; // rbx
  bond::TypeDef *v13; // rsi
  bond::TypeDef *v14; // rsi
  bond::TypeDef **v15; // rax
  struct bond::Metadata *v16; // rbx
  bond::TypeDef **v17; // rbx
  bond::TypeDef *v18; // r12
  bond::TypeDef *v19; // r12

  if ( (__int64 *)a1 != a2 )
  {
    v4 = a2[1];
    if ( *a2 == v4 )
    {
      std::vector<bond::FieldDef>::clear();
      return a1;
    }
    v6 = 0xEEEEEEEEEEEEEEEFuLL * ((v4 - *a2) >> 4);
    v7 = *(void ***)(a1 + 8);
    v8 = *(void ***)a1;
    if ( v6 <= 0xEEEEEEEEEEEEEEEFuLL * (((__int64)v7 - *(_QWORD *)a1) >> 4) )
    {
      v9 = std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, v4, *(_QWORD *)a1);
      v11 = *(bond::TypeDef ***)(a1 + 8);
      if ( (bond::TypeDef **)v9 != v11 )
      {
        v12 = (bond::TypeDef **)(v9 + 208);
        do
        {
          v13 = v12[2];
          if ( v13 )
          {
            bond::TypeDef::~TypeDef(v12[2]);
            operator delete(v13);
            v12[2] = 0LL;
          }
          v14 = *v12;
          if ( *v12 )
          {
            bond::TypeDef::~TypeDef(*v12);
            operator delete(v14);
            *v12 = 0LL;
          }
          bond::Metadata::~Metadata((void **)v12 - 26, v10);
          v12 += 30;
        }
        while ( v12 - 26 != v11 );
      }
      v15 = (bond::TypeDef **)(*(_QWORD *)a1 + 16 * ((a2[1] - *a2) >> 4));
      goto LABEL_16;
    }
    if ( v6 <= 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v8) >> 4) )
    {
      v16 = (struct bond::Metadata *)(*a2 + 16 * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4));
      std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, (__int64)v16, *(_QWORD *)a1);
      v15 = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
              v16,
              (struct bond::Metadata *)a2[1],
              *(bond::TypeDef ***)(a1 + 8));
LABEL_16:
      *(_QWORD *)(a1 + 8) = v15;
      return a1;
    }
    if ( v8 )
    {
      if ( v8 != v7 )
      {
        v17 = (bond::TypeDef **)(v8 + 26);
        do
        {
          v18 = v17[2];
          if ( v18 )
          {
            bond::TypeDef::~TypeDef(v17[2]);
            operator delete(v18);
            v17[2] = 0LL;
          }
          v19 = *v17;
          if ( *v17 )
          {
            bond::TypeDef::~TypeDef(*v17);
            operator delete(v19);
            *v17 = 0LL;
          }
          bond::Metadata::~Metadata(v8, v4);
          v8 += 30;
          v17 += 30;
        }
        while ( v8 != v7 );
      }
      operator delete(*(void **)a1);
    }
    if ( (unsigned __int8)std::vector<bond::FieldDef>::_Buy(a1, 0xEEEEEEEEEEEEEEEFuLL * ((a2[1] - *a2) >> 4)) )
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
        std::vector<bond::FieldDef>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
