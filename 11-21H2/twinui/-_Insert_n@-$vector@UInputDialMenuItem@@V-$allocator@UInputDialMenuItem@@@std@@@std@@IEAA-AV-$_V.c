/*
 * XREFs of ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x1802864A8
 * Callers:
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x1802813E4 (-AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800A9C28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAXPEAUInputDialMenuItem@@_KPEBU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027D084 (--$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YA.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027D1E8 (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18027E878 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027F6A4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18027FF38 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<InputDialMenuItem>::_Insert_n(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        struct InputDialMenuItem *a5)
{
  __int64 v5; // rbx
  _QWORD *v6; // r15
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  void **v15; // rsi
  InputDialMenuItem *v16; // r15
  void **v17; // r15
  void **v18; // rbx
  unsigned __int64 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rsi
  void **v27; // rdi
  void **v28; // r15
  __int64 v29; // rcx
  unsigned __int64 v31; // [rsp+38h] [rbp-120h]
  void **v32; // [rsp+40h] [rbp-118h]
  unsigned __int64 v34; // [rsp+50h] [rbp-108h]
  void *v35[22]; // [rsp+60h] [rbp-F8h] BYREF

  v5 = a3;
  v6 = a2;
  v34 = 0xCF3CF3CF3CF3CF3DuLL * ((a3 - *a1) >> 3);
  v8 = a1[2];
  v9 = a1[1];
  if ( 0xCF3CF3CF3CF3CF3DuLL * ((v8 - v9) >> 3) )
  {
    if ( 0xCF3CF3CF3CF3CF3DuLL * ((v9 - v5) >> 3) )
    {
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v35, a5);
      v22 = a1[1];
      v23 = v22 - 168;
      a1[1] = std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
                v22 - 168,
                v22,
                v22);
      while ( v23 != v5 )
      {
        v24 = v23;
        v23 -= 168LL;
        InputDialMenuItem::operator=(v24, v23);
      }
      v25 = v5 + 168;
      while ( v5 != v25 )
      {
        InputDialMenuItem::operator=(v5, (__int64)v35);
        v5 += 168LL;
      }
    }
    else
    {
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v35, a5);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        v5,
        a1[1],
        v5 + 168);
      try
      {
        std::_Uninit_fill_n<InputDialMenuItem *,unsigned __int64,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          (InputDialMenuItem *)a1[1],
          1 - 0xCF3CF3CF3CF3CF3DuLL * ((a1[1] - v5) >> 3),
          (const struct InputDialMenuItem *)v35);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Destroy(v20, (void **)(a3 + 168), (void **)(a1[1] + 168));
        throw;
      }
      v21 = a1[1];
      a1[1] = v21 + 168;
      while ( v5 != v21 )
      {
        InputDialMenuItem::operator=(v5, (__int64)v35);
        v5 += 168LL;
      }
    }
    InputDialMenuItem::~InputDialMenuItem(v35);
  }
  else
  {
    v10 = 0xCF3CF3CF3CF3CF3DuLL * ((v9 - *a1) >> 3);
    if ( 0x186186186186186LL == v10 )
      std::_Xlength_error("vector<T> too long");
    v11 = v10 + 1;
    v12 = 0xCF3CF3CF3CF3CF3DuLL * ((v8 - *a1) >> 3);
    v13 = 0x186186186186186LL - (v12 >> 1);
    v14 = 0LL;
    if ( v13 >= v12 )
      v14 = v12 + (v12 >> 1);
    if ( v14 >= v11 )
      v11 = v14;
    v15 = 0LL;
    v32 = 0LL;
    if ( v11 )
    {
      if ( v11 > 0x186186186186186LL || (v15 = (void **)operator new(168 * v11), (v32 = v15) == 0LL) )
        std::_Xbad_alloc();
    }
    v31 = 0xCF3CF3CF3CF3CF3DuLL * ((v5 - *a1) >> 3);
    try
    {
      v16 = (InputDialMenuItem *)&v15[(v5 - *a1) >> 3];
      std::_Uninit_fill_n<InputDialMenuItem *,unsigned __int64,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        v16,
        1LL,
        a5);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        *a1,
        v5,
        (__int64)v15);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        v5,
        a1[1],
        (__int64)v16 + 168);
    }
    catch ( ... )
    {
      v27 = v32;
      v28 = &v32[21 * v31];
      if ( v32 != v28 )
      {
        do
        {
          InputDialMenuItem::~InputDialMenuItem(v27);
          v27 += 21;
        }
        while ( v27 != v28 );
      }
      std::vector<InputDialMenuItem>::_Destroy(v29, &v32[21 * v31], &v32[21 * v31 + 21]);
      operator delete(v32);
      throw;
    }
    v17 = (void **)a1[1];
    v18 = (void **)*a1;
    v19 = 0xCF3CF3CF3CF3CF3DuLL * (((__int64)v17 - *a1) >> 3);
    if ( *a1 )
    {
      if ( v18 != v17 )
      {
        do
        {
          InputDialMenuItem::~InputDialMenuItem(v18);
          v18 += 21;
        }
        while ( v18 != v17 );
        v18 = (void **)*a1;
      }
      operator delete(v18);
    }
    a1[2] = (__int64)&v15[21 * v11];
    a1[1] = (__int64)&v15[21 * v19 + 21];
    *a1 = (__int64)v15;
    v6 = a2;
  }
  *v6 = *a1 + 168 * v34;
  return v6;
}
