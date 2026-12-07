/*
 * XREFs of ?reserve_region@?$vector_facade@UCachedBlur@CBlurredBackdropCache@@V?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUCachedBlur@CBlurredBackdropCache@@_K0@Z
 * Callers:
 *     ?UpdateCachedBlur@CBlurredBackdropCache@@QEAAXPEAVCBackdropVisualImage@@AEBVRenderTargetInfo@@AEBUEffectInput@@@Z
 * Callees:
 *     ??$destruct_range@UCachedBlur@CBlurredBackdropCache@@@detail@@YAXPEAUCachedBlur@CBlurredBackdropCache@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@0@0V12@@Z
 *     ??0CachedBlur@CBlurredBackdropCache@@QEAA@$$QEAU01@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<CBlurredBackdropCache::CachedBlur,detail::buffer_impl<CBlurredBackdropCache::CachedBlur,2,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // r12
  __int64 v13; // rsi
  CBlurredBackdropCache::CachedBlur *v14; // rdx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdi
  LPVOID v19; // rbx
  void *v20; // rcx
  bool v21; // zf
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v25[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+18h]

  v2 = a1[1];
  v4 = a1[2];
  v6 = 1LL;
  if ( !(0xF0F0F0F0F0F0F0F1uLL * ((v4 - v2) >> 3)) )
  {
    v16 = 0xF0F0F0F0F0F0F0F1uLL * ((v2 - *a1) >> 3);
    v17 = v16 + 1;
    if ( v16 + 1 < v16 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v18 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)v6,
            0xF0F0F0F0F0F0F0F1uLL * ((v4 - *a1) >> 3),
            v17);
    v19 = operator new(saturated_mul(v18, 0x88uLL));
    std::uninitialized_move<std::move_iterator<CBlurredBackdropCache::CachedBlur *>,stdext::checked_array_iterator<CBlurredBackdropCache::CachedBlur *>>(
      (__int64)v25,
      *a1,
      a1[1],
      &v24,
      (__int64)v19,
      v16,
      0LL);
    detail::destruct_range<CBlurredBackdropCache::CachedBlur>(
      (CBlurredBackdropCache::CachedBlur *)*a1,
      (CBlurredBackdropCache::CachedBlur *)a1[1]);
    v20 = (void *)*a1;
    v21 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v19;
    if ( v21 )
    {
      v20 = 0LL;
    }
    operator delete(v20);
    v2 = *a1 + 136 * v16;
    a1[1] = v2;
    a1[2] = *a1 + 136 * v18;
  }
  v7 = *a1;
  v8 = 0xF0F0F0F0F0F0F0F1uLL * ((v2 - *a1) >> 3);
  v9 = v8 - a2;
  v10 = *a1 + 8 * ((v2 - *a1) >> 3);
  if ( !v10 )
  {
    goto LABEL_20;
  }
  v11 = 0xF0F0F0F0F0F0F0F1uLL * ((v2 - *a1) >> 3) - a2;
  if ( v9 > 1 )
  {
    v11 = 1LL;
  }
  v12 = v2 - 136 * v11;
  if ( v2 != v12 )
  {
    v22 = 0LL;
    v23 = v2 - 136;
    v26 = 0LL;
    while ( 1 )
    {
      CBlurredBackdropCache::CachedBlur::CachedBlur(v10 + 136 * v22, v23);
      if ( v23 == v12 )
      {
        break;
      }
      v23 -= 136LL;
      if ( v26 )
      {
        v22 = v26 - 1;
        v26 = v22;
        if ( !v22 )
        {
          continue;
        }
      }
      goto LABEL_20;
    }
  }
  if ( v9 <= 1 )
  {
    v13 = 136 * a2;
    goto LABEL_8;
  }
  if ( v8 && (!v7 || v8 < 0) )
  {
LABEL_20:
    _invalid_parameter_noinfo_noreturn();
  }
  v13 = 136 * a2;
  std::move_backward<std::move_iterator<CBlurredBackdropCache::CachedBlur *>,stdext::checked_array_iterator<CBlurredBackdropCache::CachedBlur *>>(
    (__int64)v25,
    136 * a2 + v7,
    136 * v8 + v7 - 136,
    &v24,
    v7,
    v8,
    v8);
LABEL_8:
  v14 = (CBlurredBackdropCache::CachedBlur *)(v7 + 136 * (a2 + 1));
  if ( v10 < (unsigned __int64)v14 )
  {
    v14 = (CBlurredBackdropCache::CachedBlur *)v10;
  }
  detail::destruct_range<CBlurredBackdropCache::CachedBlur>((CBlurredBackdropCache::CachedBlur *)(v13 + v7), v14);
  a1[1] += 136LL;
  return v13 + v7;
}
