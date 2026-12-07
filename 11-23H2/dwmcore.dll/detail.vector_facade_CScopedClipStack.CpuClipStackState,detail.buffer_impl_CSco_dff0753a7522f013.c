/*
 * XREFs of ?clear_region@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ?clear@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?pop_back@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 * Callees:
 *     ??$destruct_range@UCpuClipStackState@CScopedClipStack@@@detail@@YAXPEAUCpuClipStackState@CScopedClipStack@@0@Z
 *     ??$move@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@0@0V12@@Z
 */

void __fastcall detail::vector_facade<CScopedClipStack::CpuClipStackState,detail::buffer_impl<CScopedClipStack::CpuClipStackState,10,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v3; // rdi
  __int64 v4; // r11
  __int64 v6; // r9
  __int64 v7; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // rbx
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v13[40]; // [rsp+40h] [rbp-28h] BYREF

  v4 = *a1;
  v6 = a1[1] - *a1;
  v7 = a2 + a3;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * (v6 >> 3);
  v10 = a2;
  if ( a2 + a3 > v9 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  else
  {
    v3 = (__int64 *)(v4 + 40 * v9);
    if ( a2 + a3 == v9 )
    {
      goto LABEL_3;
    }
  }
  if ( v10 && (!v4 || v10 < 0 || v9 < v10) )
  {
    _invalid_parameter_noinfo_noreturn();
  }
  std::move<std::move_iterator<CScopedClipStack::CpuClipStackState *>,stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>>(
    (__int64)v13,
    (__int64 *)(v4 + 40 * v7),
    v3,
    &v12,
    v4,
    v9,
    v10);
LABEL_3:
  v11 = 40 * a3;
  detail::destruct_range<CScopedClipStack::CpuClipStackState>(
    (CShapePtr *)&v3[v11 / 0xFFFFFFFFFFFFFFF8uLL],
    (CShapePtr *)v3);
  a1[1] -= v11;
}
