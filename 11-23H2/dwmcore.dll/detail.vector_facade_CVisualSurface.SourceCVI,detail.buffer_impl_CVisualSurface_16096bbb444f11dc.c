/*
 * XREFs of ?reserve_region@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUSourceCVI@CVisualSurface@@_K0@Z
 * Callers:
 *     ??$emplace_back@V?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@_K@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXV?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@_K@Z
 *     ??$emplace_back@V?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@H@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXV?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@H@Z
 * Callees:
 *     ??$destruct_range@USourceCVI@CVisualSurface@@@detail@@YAXPEAUSourceCVI@CVisualSurface@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAUSourceCVI@CVisualSurface@@@std@@V?$checked_array_iterator@PEAUSourceCVI@CVisualSurface@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSourceCVI@CVisualSurface@@@stdext@@V?$move_iterator@PEAUSourceCVI@CVisualSurface@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUSourceCVI@CVisualSurface@@@std@@V?$checked_array_iterator@PEAUSourceCVI@CVisualSurface@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSourceCVI@CVisualSurface@@@stdext@@V?$move_iterator@PEAUSourceCVI@CVisualSurface@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 *__fastcall detail::vector_facade<CVisualSurface::SourceCVI,detail::buffer_impl<CVisualSurface::SourceCVI,4,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 *v9; // rbp
  __int64 v10; // rax
  __int64 *v11; // r10
  __int64 v12; // rbx
  __int64 *v13; // rdx
  __int64 *v14; // rbx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdi
  LPVOID v19; // rbx
  void *v20; // rcx
  bool v21; // zf
  __int64 *v22; // rsi
  __int64 v23; // rax
  __int64 v24; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v25[32]; // [rsp+40h] [rbp-48h] BYREF

  v2 = a1[1];
  v5 = a1[2];
  if ( !((v5 - v2) >> 4) )
  {
    v16 = (v2 - *a1) >> 4;
    v17 = v16 + 1;
    if ( v16 + 1 < v16 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v18 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (v5 - *a1) >> 4, v17);
    v19 = operator new(saturated_mul(v18, 0x10uLL));
    std::uninitialized_move<std::move_iterator<CVisualSurface::SourceCVI *>,stdext::checked_array_iterator<CVisualSurface::SourceCVI *>>(
      (__int64)v25,
      (char *)*a1,
      (char *)a1[1],
      &v24,
      (__int64)v19,
      v16,
      0LL);
    detail::destruct_range<CVisualSurface::SourceCVI>((__int64 *)*a1, (__int64 *)a1[1]);
    v20 = (void *)*a1;
    v21 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v19;
    if ( v21 )
    {
      v20 = 0LL;
    }
    operator delete(v20);
    v2 = *a1 + 16 * v16;
    a1[2] = *a1 + 16 * v18;
    a1[1] = v2;
  }
  v6 = *a1;
  v7 = (v2 - *a1) >> 4;
  v8 = v7 - a2;
  v9 = (__int64 *)(*a1 + 16 * v7);
  if ( !v9 )
  {
    goto LABEL_17;
  }
  v10 = v7 - a2;
  if ( v8 > 1 )
  {
    v10 = 1LL;
  }
  v11 = (__int64 *)(v2 - 16 * v10);
  if ( (__int64 *)v2 != v11 )
  {
    v22 = (__int64 *)(v2 - 16);
    v23 = *v22;
    *v22 = 0LL;
    *v9 = v23;
    v9[1] = v22[1];
    if ( v22 != v11 )
    {
LABEL_17:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v8 > 1 )
  {
    if ( v7 && (!v6 || v7 < 0) )
    {
      goto LABEL_17;
    }
    v12 = 16 * a2;
    std::move_backward<std::move_iterator<CVisualSurface::SourceCVI *>,stdext::checked_array_iterator<CVisualSurface::SourceCVI *>>(
      (__int64)v25,
      (char *)(16 * a2 + v6),
      (char *)(16 * v7 + v6 - 16),
      &v24,
      v6,
      v7,
      v7);
  }
  else
  {
    v12 = 16 * a2;
  }
  v13 = (__int64 *)(v6 + 16 * (a2 + 1));
  if ( v9 < v13 )
  {
    v13 = v9;
  }
  v14 = (__int64 *)(v6 + v12);
  detail::destruct_range<CVisualSurface::SourceCVI>(v14, v13);
  a1[1] += 16LL;
  return v14;
}
