/*
 * XREFs of ?reserve_region@?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0CA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVCVisual@@_K0@Z
 * Callers:
 *     ?CalcTransform@CPreWalkVisual@CPreComputeContext@@IEAAXPEBVCVisualTree@@_K@Z
 *     ?UpdateTransformChildBounds@CPreWalkVisual@CPreComputeContext@@QEAAXPEBVCVisualTree@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUD2D_POINT_2F@@@std@@V?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@V?$move_iterator@PEAUD2D_POINT_2F@@@0@0V12@@Z
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVIDeviceResource@@@std@@V?$checked_array_iterator@PEAPEAVIDeviceResource@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVIDeviceResource@@@stdext@@V?$move_iterator@PEAPEAVIDeviceResource@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,32,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rsi
  __int64 v6; // rcx
  unsigned __int64 v7; // r8
  _QWORD *v8; // r10
  __int64 v9; // rax
  _QWORD *v10; // r9
  unsigned __int64 v12; // rdi
  LPVOID v13; // rbx
  void *v14; // rcx
  bool v15; // zf
  __int64 v16; // rax
  _QWORD *v17; // rsi
  __int64 v18; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v19[32]; // [rsp+40h] [rbp-38h] BYREF

  v3 = a1[1];
  if ( (__int64)(a1[2] - v3) >> 3 )
  {
    goto LABEL_2;
  }
  v3 = (__int64)(v3 - *a1) >> 3;
  if ( v3 + 1 >= v3 )
  {
    v12 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (a1[2] - *a1) >> 3, v3 + 1);
    v13 = operator new(saturated_mul(v12, 8uLL));
    std::uninitialized_copy<std::move_iterator<IDeviceResource * *>,stdext::checked_array_iterator<IDeviceResource * *>>(
      (__int64)v19,
      (const void *)*a1,
      a1[1],
      &v18,
      (__int64)v13,
      v3,
      0LL);
    v14 = (void *)*a1;
    v15 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v13;
    if ( v15 )
    {
      v14 = 0LL;
    }
    operator delete(v14);
    v3 = *a1 + 8 * v3;
    v16 = *a1 + 8 * v12;
    a1[1] = v3;
    a1[2] = v16;
LABEL_2:
    v2 = *a1;
    v6 = (__int64)(v3 - *a1) >> 3;
    v7 = v6 - a2;
    v8 = (_QWORD *)(*a1 + 8 * v6);
    if ( !v8 )
    {
      goto LABEL_14;
    }
    v9 = ((__int64)(v3 - *a1) >> 3) - a2;
    if ( v7 > 1 )
    {
      v9 = 1LL;
    }
    v10 = (_QWORD *)(v3 - 8 * v9);
    if ( (_QWORD *)v3 == v10 )
    {
      goto LABEL_6;
    }
    goto LABEL_13;
  }
  std::_Xoverflow_error((__int64)"overflow");
  __debugbreak();
LABEL_13:
  v17 = (_QWORD *)(v3 - 8);
  *v8 = *v17;
  if ( v17 != v10 )
  {
    goto LABEL_14;
  }
LABEL_6:
  if ( v7 > 1 )
  {
    if ( !v6 || v2 && v6 >= 0 )
    {
      std::move_backward<std::move_iterator<D2D_POINT_2F *>,stdext::checked_array_iterator<D2D_POINT_2F *>>(
        (__int64)v19,
        (const void *)(v2 + 8 * a2),
        v2 + 8 * (v6 - 1),
        &v18,
        v2,
        v6,
        v6);
      goto LABEL_7;
    }
LABEL_14:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_7:
  a1[1] += 8LL;
  return v2 + 8 * a2;
}
