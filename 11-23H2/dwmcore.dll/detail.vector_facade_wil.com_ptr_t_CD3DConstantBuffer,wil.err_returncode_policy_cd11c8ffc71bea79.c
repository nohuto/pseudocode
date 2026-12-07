/*
 * XREFs of ?reserve_region@?$vector_facade@V?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 * Callers:
 *     ?FindOrCreateResourceNoRef@?$CDeviceResourceTable@VCD3DConstantBuffer@@VCRenderingTechnique@@@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DConstantBuffer@@@Z
 * Callees:
 *     ??$destruct_range@V?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@@detail@@YAXPEAV?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAV?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@@std@@V?$checked_array_iterator@PEAV?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@@stdext@@V?$move_iterator@PEAV?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAV?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@std@@V?$checked_array_iterator@PEAV?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@stdext@@V?$move_iterator@PEAV?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

volatile signed __int32 **__fastcall detail::vector_facade<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  volatile signed __int32 **v9; // rdi
  __int64 v10; // rax
  volatile signed __int32 **v11; // r9
  volatile signed __int32 **v12; // rdx
  volatile signed __int32 **v13; // rbx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdi
  LPVOID v18; // rbx
  void *v19; // rcx
  bool v20; // zf
  __int64 v21; // rax
  volatile signed __int32 **v22; // rsi
  volatile signed __int32 *v23; // rax
  __int64 v24; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v25[32]; // [rsp+40h] [rbp-38h] BYREF

  v2 = a1[1];
  v5 = a1[2];
  if ( !((v5 - v2) >> 3) )
  {
    v15 = (v2 - *a1) >> 3;
    v16 = v15 + 1;
    if ( v15 + 1 < v15 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v17 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (v5 - *a1) >> 3, v16);
    v18 = operator new(saturated_mul(v17, 8uLL));
    std::uninitialized_move<std::move_iterator<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy> *>,stdext::checked_array_iterator<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy> *>>(
      (__int64)v25,
      (__int64 *)*a1,
      (__int64 *)a1[1],
      &v24,
      (__int64)v18,
      v15,
      0LL);
    detail::destruct_range<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy>>(
      (volatile signed __int32 **)*a1,
      (volatile signed __int32 **)a1[1]);
    v19 = (void *)*a1;
    v20 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v18;
    if ( v20 )
    {
      v19 = 0LL;
    }
    operator delete(v19);
    v2 = *a1 + 8 * v15;
    v21 = *a1 + 8 * v17;
    a1[1] = v2;
    a1[2] = v21;
  }
  v6 = *a1;
  v7 = (v2 - *a1) >> 3;
  v8 = v7 - a2;
  v9 = (volatile signed __int32 **)(*a1 + 8 * v7);
  if ( !v9 )
  {
    goto LABEL_16;
  }
  v10 = ((v2 - *a1) >> 3) - a2;
  if ( v8 > 1 )
  {
    v10 = 1LL;
  }
  v11 = (volatile signed __int32 **)(v2 - 8 * v10);
  if ( (volatile signed __int32 **)v2 != v11 )
  {
    v22 = (volatile signed __int32 **)(v2 - 8);
    v23 = *v22;
    *v22 = 0LL;
    *v9 = v23;
    if ( v22 != v11 )
    {
LABEL_16:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v8 > 1 )
  {
    if ( v7 && (!v6 || v7 < 0) )
    {
      goto LABEL_16;
    }
    std::move_backward<std::move_iterator<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy> *>,stdext::checked_array_iterator<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy> *>>(
      (__int64)v25,
      (volatile signed __int32 **)(v6 + 8 * a2),
      (volatile signed __int32 **)(v6 + 8 * (v7 - 1)),
      &v24,
      v6,
      v7,
      v7);
  }
  v12 = (volatile signed __int32 **)(v6 + 8 * (a2 + 1));
  v13 = (volatile signed __int32 **)(v6 + 8 * a2);
  if ( v9 < v12 )
  {
    v12 = v9;
  }
  detail::destruct_range<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy>>(v13, v12);
  a1[1] += 8LL;
  return v13;
}
