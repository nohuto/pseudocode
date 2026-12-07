/*
 * XREFs of ?reserve_region@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@_K0@Z
 * Callers:
 *     ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@AEBVCBackdropVisualImageKey@@_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@std@@V?$checked_array_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@stdext@@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@std@@V?$checked_array_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@stdext@@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_G?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@QEAAPEAXI@Z
 *     ??R?$default_delete@VCOcclusionInfo@@@std@@QEBAXPEAVCOcclusionInfo@@@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ModuleFailFastForHRESULT
 */

__int64 *__fastcall detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::reserve_region(
        detail::liberal_expansion_policy *a1,
        __int64 a2)
{
  __int64 *v2; // rbx
  __int64 *v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  __int64 *v9; // r15
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 *v12; // r9
  __int64 *v13; // rsi
  __int64 *v14; // r14
  __int64 *v15; // rbx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r13
  LPVOID v19; // rax
  LPVOID v20; // r15
  __int64 *v21; // r8
  __int64 *v22; // rdx
  __int64 v23; // rcx
  __int64 *v24; // r14
  __int64 *i; // rsi
  __int64 *v26; // rcx
  bool v27; // zf
  __int64 v28; // rax
  __int64 v29; // r10
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r11
  __int64 v32; // rax
  __int128 v33; // [rsp+20h] [rbp-40h] BYREF
  __int64 v34; // [rsp+30h] [rbp-30h]
  __int128 v35; // [rsp+40h] [rbp-20h] BYREF
  __int64 v36; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  v2 = (__int64 *)*((_QWORD *)a1 + 1);
  if ( (__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v2) >> 3 )
  {
    goto LABEL_2;
  }
  v17 = ((__int64)v2 - *(_QWORD *)a1) >> 3;
  if ( v17 + 1 < v17 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
LABEL_22:
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v18 = detail::liberal_expansion_policy::expand(a1, (__int64)(*((_QWORD *)a1 + 2) - *(_QWORD *)a1) >> 3, v17 + 1);
  v19 = DefaultHeap::Alloc(saturated_mul(v18, 8uLL));
  v20 = v19;
  if ( !v19 )
  {
    goto LABEL_22;
  }
  v21 = (__int64 *)*((_QWORD *)a1 + 1);
  v22 = *(__int64 **)a1;
  *(_QWORD *)&v33 = v19;
  *((_QWORD *)&v33 + 1) = v17;
  v34 = 0LL;
  v35 = v33;
  v36 = 0LL;
  std::uninitialized_move<std::move_iterator<std::unique_ptr<COcclusionInfo> *>,stdext::checked_array_iterator<std::unique_ptr<COcclusionInfo> *>>(
    (__int64)&v33,
    v22,
    v21,
    (__int64 *)&v35);
  v24 = (__int64 *)*((_QWORD *)a1 + 1);
  for ( i = *(__int64 **)a1; i != v24; ++i )
  {
    if ( *i )
    {
      std::default_delete<COcclusionInfo>::operator()(v23, (__int64 (__fastcall ***)(_QWORD, __int64))*i);
    }
  }
  v26 = *(__int64 **)a1;
  v27 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
  *(_QWORD *)a1 = v20;
  if ( v27 )
  {
    v26 = 0LL;
  }
  operator delete(v26);
  v2 = (__int64 *)(*(_QWORD *)a1 + 8 * v17);
  v28 = *(_QWORD *)a1 + 8 * v18;
  *((_QWORD *)a1 + 1) = v2;
  *((_QWORD *)a1 + 2) = v28;
LABEL_2:
  v5 = *(__int64 **)a1;
  v6 = (__int64)v2 - *(_QWORD *)a1;
  v34 = 0LL;
  v7 = v6 >> 3;
  *((_QWORD *)&v33 + 1) = 1LL;
  v8 = v7 - a2;
  v36 = 0LL;
  v9 = &v5[v7];
  *(_QWORD *)&v33 = v9;
  if ( !v9 )
  {
    goto LABEL_35;
  }
  v36 = 1LL;
  v10 = v7 - a2;
  if ( v8 > 1 )
  {
    v10 = 1LL;
  }
  v11 = 8 * v10;
  v12 = &v2[v11 / 0xFFFFFFFFFFFFFFF8uLL];
  v34 = 1LL;
  if ( v2 != &v2[v11 / 0xFFFFFFFFFFFFFFF8uLL] )
  {
    v29 = v33;
    v30 = 1LL;
    v31 = v34;
    do
    {
      --v2;
      if ( !v29 )
      {
        goto LABEL_35;
      }
      if ( !v30 )
      {
        goto LABEL_35;
      }
      v30 = v31 - 1;
      v31 = v30;
      if ( v30 >= *((_QWORD *)&v33 + 1) )
      {
        goto LABEL_35;
      }
      v32 = *v2;
      *v2 = 0LL;
      *(_QWORD *)(v29 + 8 * v30) = v32;
    }
    while ( v2 != v12 );
  }
  if ( v8 <= 1 )
  {
    goto LABEL_7;
  }
  if ( v7 && (!v5 || v7 < 0) )
  {
LABEL_35:
    _invalid_parameter_noinfo_noreturn();
  }
  *((_QWORD *)&v33 + 1) = v7;
  v34 = v7;
  *(_QWORD *)&v33 = v5;
  std::move_backward<std::move_iterator<std::unique_ptr<COcclusionInfo> *>,stdext::checked_array_iterator<std::unique_ptr<COcclusionInfo> *>>(
    (__int64)&v35,
    &v5[a2],
    &v5[v7 - 1],
    (__int64 *)&v33);
LABEL_7:
  v13 = &v5[a2 + 1];
  v14 = &v5[a2];
  v15 = v14;
  if ( v9 < v13 )
  {
    v13 = v9;
  }
  if ( v14 != v13 )
  {
    do
    {
      std::unique_ptr<COcclusionInfo>::`scalar deleting destructor'((__int64 (__fastcall ****)(_QWORD, __int64))v15++);
    }
    while ( v15 != v13 );
  }
  *((_QWORD *)a1 + 1) += 8LL;
  return v14;
}
