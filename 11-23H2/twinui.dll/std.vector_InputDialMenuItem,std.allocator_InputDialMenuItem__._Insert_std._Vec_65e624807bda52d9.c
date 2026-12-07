/*
 * XREFs of ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z
 * Callers:
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@2@@std@@YAPEAUInputDialMenuItem@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

void __fastcall std::vector<InputDialMenuItem>::_Insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        __int64 *a1,
        __int64 a2,
        struct InputDialMenuItem *a3,
        struct InputDialMenuItem *a4)
{
  unsigned __int64 v8; // r15
  InputDialMenuItem *v9; // r8
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  void *v15; // r12
  InputDialMenuItem *v16; // rax
  __int64 v17; // rcx
  InputDialMenuItem *v18; // rdi
  InputDialMenuItem *v19; // rbx
  unsigned __int64 v20; // r15
  InputDialMenuItem *v21; // [rsp+70h] [rbp+18h]
  __int64 v22; // [rsp+78h] [rbp+20h]

  v8 = 0xCF3CF3CF3CF3CF3DuLL * ((a4 - a3) >> 3);
  if ( v8 )
  {
    v9 = (InputDialMenuItem *)a1[1];
    if ( 0xCF3CF3CF3CF3CF3DuLL * ((a1[2] - (__int64)v9) >> 3) >= v8 )
    {
      std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
        a3,
        a4,
        v9);
      std::rotate<InputDialMenuItem *>(a2, a1[1], 168 * v8 + a1[1]);
      a1[1] += 168 * v8;
    }
    else
    {
      v10 = 0xCF3CF3CF3CF3CF3DuLL * (((__int64)v9 - *a1) >> 3);
      if ( 0x186186186186186LL - v10 < v8 )
      {
        std::_Xlength_error("vector<T> too long");
      }
      v11 = v10 + v8;
      v12 = 0xCF3CF3CF3CF3CF3DuLL * ((a1[2] - *a1) >> 3);
      v13 = 0x186186186186186LL - (v12 >> 1);
      v14 = 0LL;
      if ( v13 >= v12 )
      {
        v14 = v12 + (v12 >> 1);
      }
      if ( v14 >= v11 )
      {
        v11 = v14;
      }
      v15 = 0LL;
      v22 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x186186186186186LL || (v15 = operator new(168 * v11), (v22 = (__int64)v15) == 0) )
        {
          std::_Xbad_alloc();
        }
      }
      try
      {
        v16 = (InputDialMenuItem *)std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
                                     *a1,
                                     a2,
                                     (__int64)v15);
        v21 = std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
                a3,
                a4,
                v16);
        std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          a2,
          a1[1],
          (__int64)v21);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Destroy(v17, v22, v21);
        operator delete(v22);
        throw;
      }
      v18 = (InputDialMenuItem *)a1[1];
      v19 = (InputDialMenuItem *)*a1;
      v20 = 0xCF3CF3CF3CF3CF3DuLL * (((__int64)v18 - *a1) >> 3) + v8;
      if ( *a1 )
      {
        while ( v19 != v18 )
        {
          InputDialMenuItem::~InputDialMenuItem(v19);
          v19 = (InputDialMenuItem *)((char *)v19 + 168);
        }
        operator delete(*a1);
      }
      a1[2] = (__int64)v15 + 168 * v11;
      a1[1] = (__int64)v15 + 168 * v20;
      *a1 = (__int64)v15;
    }
  }
}
