/*
 * XREFs of ?reserve_region@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVSubTreeContext@CPreComputeContext@@_K0@Z
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$destruct_range@VSubTreeContext@CPreComputeContext@@@detail@@YAXPEAVSubTreeContext@CPreComputeContext@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAVSubTreeContext@CPreComputeContext@@@std@@V?$checked_array_iterator@PEAVSubTreeContext@CPreComputeContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVSubTreeContext@CPreComputeContext@@@stdext@@V?$move_iterator@PEAVSubTreeContext@CPreComputeContext@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAVSubTreeContext@CPreComputeContext@@@std@@V?$checked_array_iterator@PEAVSubTreeContext@CPreComputeContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVSubTreeContext@CPreComputeContext@@@stdext@@V?$move_iterator@PEAVSubTreeContext@CPreComputeContext@@@0@0V12@@Z
 *     ??0SubTreeContext@CPreComputeContext@@QEAA@$$QEAV01@@Z
 *     ??1SubTreeContext@CPreComputeContext@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

void **__fastcall detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  CBspPreComputeHelper *v10; // rbp
  __int64 v11; // rax
  __int64 v12; // r12
  __int64 v13; // r15
  void **v14; // rsi
  void **v15; // rdi
  void **i; // rbx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rdi
  LPVOID v21; // rbx
  void *v22; // rcx
  bool v23; // zf
  __int64 v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v26[32]; // [rsp+40h] [rbp-48h] BYREF

  v2 = a1[1];
  v4 = a1[2];
  v6 = 1LL;
  if ( !(0x823EE08FB823EE09uLL * ((v4 - v2) >> 3)) )
  {
    v18 = 0x823EE08FB823EE09uLL * ((v2 - *a1) >> 3);
    v19 = v18 + 1;
    if ( v18 + 1 < v18 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v20 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)v6,
            0x823EE08FB823EE09uLL * ((v4 - *a1) >> 3),
            v19);
    v21 = operator new(saturated_mul(v20, 0x1C8uLL));
    std::uninitialized_move<std::move_iterator<CPreComputeContext::SubTreeContext *>,stdext::checked_array_iterator<CPreComputeContext::SubTreeContext *>>(
      (__int64)v26,
      *a1,
      a1[1],
      &v25,
      (__int64)v21,
      v18,
      0LL);
    detail::destruct_range<CPreComputeContext::SubTreeContext>(
      (void **)*a1,
      (CPreComputeContext::SubTreeContext *)a1[1]);
    v22 = (void *)*a1;
    v23 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v21;
    if ( v23 )
    {
      v22 = 0LL;
    }
    operator delete(v22);
    v2 = *a1 + 456 * v18;
    a1[1] = v2;
    a1[2] = *a1 + 456 * v20;
  }
  v7 = *a1;
  v8 = 0x823EE08FB823EE09uLL * ((v2 - *a1) >> 3);
  v9 = v8 - a2;
  v10 = (CBspPreComputeHelper *)(*a1 + 8 * ((v2 - *a1) >> 3));
  if ( !v10 )
  {
    goto LABEL_18;
  }
  v11 = 0x823EE08FB823EE09uLL * ((v2 - *a1) >> 3) - a2;
  if ( v9 > 1 )
  {
    v11 = 1LL;
  }
  v12 = v2 - 456 * v11;
  if ( v2 != v12 )
  {
    CPreComputeContext::SubTreeContext::SubTreeContext(v10);
    if ( v24 != v12 )
    {
LABEL_18:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v9 > 1 )
  {
    if ( v8 && (!v7 || v8 < 0) )
    {
      goto LABEL_18;
    }
    v13 = 456 * a2;
    std::move_backward<std::move_iterator<CPreComputeContext::SubTreeContext *>,stdext::checked_array_iterator<CPreComputeContext::SubTreeContext *>>(
      (__int64)v26,
      456 * a2 + v7,
      456 * v8 + v7 - 456,
      &v25,
      v7,
      v8,
      v8);
  }
  else
  {
    v13 = 456 * a2;
  }
  v14 = (void **)(v7 + 456 * (a2 + 1));
  if ( v10 < (CBspPreComputeHelper *)v14 )
  {
    v14 = (void **)v10;
  }
  v15 = (void **)(v13 + v7);
  for ( i = v15; i != v14; i += 57 )
  {
    CPreComputeContext::SubTreeContext::~SubTreeContext(i);
  }
  a1[1] += 456LL;
  return v15;
}
