/*
 * XREFs of ?clear_region@?$vector_facade@UClippingScopeState@CScopedClipStack@@V?$buffer_impl@UClippingScopeState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ?clear@?$vector_facade@UClippingScopeState@CScopedClipStack@@V?$buffer_impl@UClippingScopeState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 *     ?PopClippingScope@CDrawingContext@@AEAAX_N@Z
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@0@0V12@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall detail::vector_facade<CScopedClipStack::ClippingScopeState,detail::buffer_impl<CScopedClipStack::ClippingScopeState,10,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // r11
  __int64 result; // rax
  __int64 v7; // r10
  __int64 v8; // rcx
  unsigned __int64 v10; // r10
  __int64 v11; // r9
  __int64 v12; // rsi
  __int64 i; // rbx
  __int64 v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-28h] BYREF

  v4 = *a1;
  result = 0xD37A6F4DE9BD37A7uLL;
  v7 = a1[1] - *a1;
  v8 = a2 + a3;
  v10 = 0xD37A6F4DE9BD37A7uLL * (v7 >> 3);
  v11 = a2;
  if ( a2 + a3 > v10 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  else
  {
    v3 = v4 + 184 * v10;
    if ( v8 == v10 )
    {
      goto LABEL_3;
    }
  }
  if ( v11 && (!v4 || v11 < 0 || v10 < v11) )
  {
    _invalid_parameter_noinfo_noreturn();
  }
  result = std::move<std::move_iterator<CScopedClipStack::ClippingScopeState *>,stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>>(
             (__int64)v16,
             v4 + 184 * v8,
             v3,
             &v15,
             v4,
             v10,
             v11);
LABEL_3:
  v12 = 184 * a3;
  for ( i = v3 - 184 * a3; i != v3; i += 184LL )
  {
    v14 = *(_QWORD *)(i + 168);
    if ( v14 )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v14 + 8LL))(v14, a2, a3, v11);
    }
  }
  a1[1] -= v12;
  return result;
}
