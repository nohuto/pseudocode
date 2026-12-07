/*
 * XREFs of ?reserve_region@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUCpuClipStackState@CScopedClipStack@@_K0@Z
 * Callers:
 *     ?DuplicateScopeToClipStack@CScopedClipStack@@QEBAXPEAV1@AEBVCMILMatrix@@@Z
 * Callees:
 *     ??$destruct_range@UCpuClipStackState@CScopedClipStack@@@detail@@YAXPEAUCpuClipStackState@CScopedClipStack@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

CShapePtr *__fastcall detail::vector_facade<CScopedClipStack::CpuClipStackState,detail::buffer_impl<CScopedClipStack::CpuClipStackState,10,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // r10
  __int64 v12; // rdi
  CShapePtr *v13; // rdx
  CShapePtr *v14; // rbx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdi
  LPVOID v19; // rbx
  void *v20; // rcx
  bool v21; // zf
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v25[32]; // [rsp+40h] [rbp-48h] BYREF

  v2 = a1[1];
  v4 = a1[2];
  if ( !(0xCCCCCCCCCCCCCCCDuLL * ((v4 - v2) >> 3)) )
  {
    v16 = 0xCCCCCCCCCCCCCCCDuLL * ((v2 - *a1) >> 3);
    v17 = v16 + 1;
    if ( v16 + 1 < v16 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v18 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)a1,
            0xCCCCCCCCCCCCCCCDuLL * ((v4 - *a1) >> 3),
            v17);
    v19 = operator new(saturated_mul(v18, 0x28uLL));
    std::uninitialized_move<std::move_iterator<CScopedClipStack::CpuClipStackState *>,stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>>(
      (__int64)v25,
      *a1,
      a1[1],
      &v24,
      (__int64)v19,
      v16,
      0LL);
    detail::destruct_range<CScopedClipStack::CpuClipStackState>((CShapePtr *)*a1, (CShapePtr *)a1[1]);
    v20 = (void *)*a1;
    v21 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v19;
    if ( v21 )
    {
      v20 = 0LL;
    }
    operator delete(v20);
    v22 = *a1;
    v2 = *a1 + 40 * v16;
    a1[1] = v2;
    a1[2] = v22 + 40 * v18;
  }
  v6 = *a1;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((v2 - *a1) >> 3);
  v8 = v7 - a2;
  v9 = *a1 + 8 * ((v2 - *a1) >> 3);
  if ( !v9 )
  {
    goto LABEL_17;
  }
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((v2 - *a1) >> 3) - a2;
  if ( v8 > 1 )
  {
    v10 = 1LL;
  }
  v11 = v2 - 40 * v10;
  if ( v2 != v11 )
  {
    v23 = v2 - 40;
    *(_QWORD *)v9 = *(_QWORD *)v23;
    *(_BYTE *)(v9 + 8) = *(_BYTE *)(v23 + 8);
    *(_QWORD *)v23 = 0LL;
    *(_BYTE *)(v23 + 8) = 0;
    *(_QWORD *)(v9 + 16) = *(_QWORD *)(v23 + 16);
    *(_QWORD *)(v9 + 24) = *(_QWORD *)(v23 + 24);
    *(_DWORD *)(v9 + 32) = *(_DWORD *)(v23 + 32);
    *(_BYTE *)(v9 + 36) = *(_BYTE *)(v23 + 36);
    if ( v23 != v11 )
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
    v12 = 40 * a2;
    std::move_backward<std::move_iterator<CScopedClipStack::CpuClipStackState *>,stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>>(
      (__int64)v25,
      (__int64 *)(40 * a2 + v6),
      (__int64 *)(v6 + 40 * (v7 - 1)),
      &v24,
      v6,
      v7,
      v7);
  }
  else
  {
    v12 = 40 * a2;
  }
  v13 = (CShapePtr *)(v6 + 40 * (a2 + 1));
  if ( v9 < (unsigned __int64)v13 )
  {
    v13 = (CShapePtr *)v9;
  }
  v14 = (CShapePtr *)(v12 + v6);
  detail::destruct_range<CScopedClipStack::CpuClipStackState>(v14, v13);
  a1[1] += 40LL;
  return v14;
}
