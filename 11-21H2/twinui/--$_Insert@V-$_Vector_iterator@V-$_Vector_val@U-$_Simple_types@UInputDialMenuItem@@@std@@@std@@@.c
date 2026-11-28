/*
 * XREFs of ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18027B61C
 * Callers:
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x18027D4B8 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800A9C28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@2@@std@@YAPEAUInputDialMenuItem@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027CFEC (--$_Uninit_copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@s.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027D1E8 (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ??$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18027D8D0 (--$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027F6A4 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall std::vector<InputDialMenuItem>::_Insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        InputDialMenuItem **a1,
        __int64 a2,
        struct InputDialMenuItem *a3,
        __int64 a4)
{
  unsigned __int64 v7; // r15
  InputDialMenuItem *v8; // r8
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // r12
  __int64 v15; // rcx
  InputDialMenuItem *v16; // rdi
  InputDialMenuItem *v17; // rbx
  unsigned __int64 v18; // r15
  __int64 v19; // [rsp+70h] [rbp+18h]
  void *v20; // [rsp+78h] [rbp+20h]

  v7 = 0xCF3CF3CF3CF3CF3DuLL * ((a4 - (__int64)a3) >> 3);
  if ( v7 )
  {
    v8 = a1[1];
    if ( 0xCF3CF3CF3CF3CF3DuLL * ((a1[2] - v8) >> 3) >= v7 )
    {
      std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(a3);
      std::rotate<InputDialMenuItem *>(a2, a1[1], (char *)a1[1] + 168 * v7);
      a1[1] = (InputDialMenuItem *)((char *)a1[1] + 168 * v7);
    }
    else
    {
      v9 = 0xCF3CF3CF3CF3CF3DuLL * ((v8 - *a1) >> 3);
      if ( 0x186186186186186LL - v9 < v7 )
        std::_Xlength_error("vector<T> too long");
      v10 = v9 + v7;
      v11 = 0xCF3CF3CF3CF3CF3DuLL * ((a1[2] - *a1) >> 3);
      v12 = 0x186186186186186LL - (v11 >> 1);
      v13 = 0LL;
      if ( v12 >= v11 )
        v13 = v11 + (v11 >> 1);
      if ( v13 >= v10 )
        v10 = v13;
      v14 = 0LL;
      v20 = 0LL;
      if ( v10 )
      {
        if ( v10 > 0x186186186186186LL || (v14 = (char *)operator new(168 * v10), (v20 = v14) == 0LL) )
          std::_Xbad_alloc();
      }
      try
      {
        std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          *a1,
          a2,
          v14);
        v19 = std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(a3);
        std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          a2,
          a1[1],
          v19);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Destroy(v15, v20, v19);
        operator delete(v20);
        throw;
      }
      v16 = a1[1];
      v17 = *a1;
      v18 = 0xCF3CF3CF3CF3CF3DuLL * ((v16 - *a1) >> 3) + v7;
      if ( *a1 )
      {
        if ( v17 != v16 )
        {
          do
          {
            InputDialMenuItem::~InputDialMenuItem(v17);
            v17 = (InputDialMenuItem *)((char *)v17 + 168);
          }
          while ( v17 != v16 );
          v17 = *a1;
        }
        operator delete(v17);
      }
      a1[2] = (InputDialMenuItem *)&v14[168 * v10];
      a1[1] = (InputDialMenuItem *)&v14[168 * v18];
      *a1 = (InputDialMenuItem *)v14;
    }
  }
}
