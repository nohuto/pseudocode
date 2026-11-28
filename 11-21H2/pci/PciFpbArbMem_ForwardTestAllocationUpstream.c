/*
 * XREFs of PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C006D320
 * Callers:
 *     PciMemoryArbiter_TestAllocation @ 0x1C004E680 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     ArbTestAllocation @ 0x1C0048CF0 (ArbTestAllocation.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x1C004E618 (PciArbiterTraceDumpAllocationParameters.c)
 *     PciArbiterTrace @ 0x1C004E8DC (PciArbiterTrace.c)
 *     PciFpbArbMempAddResource @ 0x1C006DB60 (PciFpbArbMempAddResource.c)
 *     PciFpbArbMempFixResourceRequirement @ 0x1C006DDE0 (PciFpbArbMempFixResourceRequirement.c)
 */

__int64 __fastcall PciFpbArbMem_ForwardTestAllocationUpstream(__int64 a1, int a2, __int64 ***fixed)
{
  int v4; // r12d
  _QWORD *v5; // rbx
  __int64 *v7; // rax
  int v8; // ebp
  __int64 v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // r13
  int v12; // esi
  bool v13; // r12
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 i; // rax
  __int64 v18; // r14
  __int64 v19; // rdi
  void *v20; // rcx
  __int64 v21; // rbx

  v4 = a2;
  v5 = (_QWORD *)a1;
  if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
    return 3221225485LL;
  v7 = *(__int64 **)(a1 + 16);
  v8 = 0;
  v9 = *v7;
  v10 = *(_QWORD *)(*v7 + 680);
  if ( v7 && v9 )
    v8 = *(_DWORD *)(v9 + 292);
  v11 = 0LL;
  v12 = -1073741823;
  if ( v10 )
  {
    while ( 1 )
    {
      *((_OWORD *)v5 + 9) = 0LL;
      v5[20] = 0LL;
      fixed = (__int64 ***)PciFpbArbMempFixResourceRequirement(*v5, fixed);
      if ( !fixed )
      {
        v12 = -1073741670;
        goto LABEL_24;
      }
      PciArbiterTrace(
        v10,
        4uLL,
        (size_t *)"PciFpbArbMem_ForwardTestAllocationUpstream",
        "Forward allocation to memory arbiter 0x%p (Bus %x), dump fixed allocation parameters:",
        (const void *)v10,
        v8);
      PciArbiterTraceDumpAllocationParameters(
        v10,
        (__int64)"PciFpbArbMem_ForwardTestAllocationUpstream",
        *fixed,
        0,
        0LL);
      v5[18] = v11;
      v5[19] = v5;
      v5[20] = fixed;
      v13 = v4 == 0;
      v11 = v5 + 18;
      *(_BYTE *)(*(_QWORD *)(v10 + 312) + 26LL) = 1;
      *(_BYTE *)(*(_QWORD *)(v10 + 312) + 25LL) = v13;
      v12 = ArbTestAllocation(v10, (__int64 ****)fixed);
      *(_BYTE *)(*(_QWORD *)(v10 + 312) + 25LL) = 0;
      PciArbiterTrace(
        v10,
        4uLL,
        (size_t *)"PciFpbArbMem_ForwardTestAllocationUpstream",
        "Forward allocation to memory arbiter 0x%p (Bus %x) finished, status: 0x%x",
        (const void *)v10,
        v8,
        v12);
      if ( v12 >= 0 )
        break;
      (*(void (__fastcall **)(__int64))(v10 + 176))(v10);
      *(_BYTE *)(*(_QWORD *)(v10 + 312) + 26LL) = 0;
      v14 = v5[2];
      if ( (*(_DWORD *)(v14 + 192) & 2) != 0 )
        goto LABEL_24;
      v15 = *(__int64 **)(v14 + 16);
      v5 = (_QWORD *)v5[2];
      v16 = *v15;
      v10 = *(_QWORD *)(*v15 + 680);
      if ( v15 && v16 )
        v8 = *(_DWORD *)(v16 + 292);
      if ( !v10 )
        goto LABEL_24;
      v4 = a2;
    }
    (*(void (__fastcall **)(__int64))(v10 + 168))(v10);
    *(_BYTE *)(*(_QWORD *)(v10 + 312) + 26LL) = 0;
    v12 = PciFpbArbMempAddResource(v5, *(_QWORD *)(*v5 + 680LL), v5[20]);
    if ( v12 >= 0 )
    {
      for ( i = v5[18]; i; i = *(_QWORD *)(v18 + 144) )
      {
        v18 = *(_QWORD *)(i + 8);
        v19 = *(_QWORD *)(**(_QWORD **)(v18 + 16) + 680LL);
        *(_BYTE *)(*(_QWORD *)(v19 + 312) + 26LL) = 1;
        *(_BYTE *)(*(_QWORD *)(v19 + 312) + 25LL) = v13;
        v12 = ArbTestAllocation(v19, *(__int64 *****)(v18 + 160));
        *(_BYTE *)(*(_QWORD *)(v19 + 312) + 25LL) = 0;
        if ( v12 < 0 )
        {
          *(_BYTE *)(*(_QWORD *)(v19 + 312) + 26LL) = 0;
          goto LABEL_24;
        }
        (*(void (__fastcall **)(__int64))(v19 + 168))(v19);
        *(_BYTE *)(*(_QWORD *)(v19 + 312) + 26LL) = 0;
        v12 = PciFpbArbMempAddResource(v18, *(_QWORD *)(*(_QWORD *)v18 + 680LL), *(_QWORD *)(v18 + 160));
        if ( v12 < 0 )
          goto LABEL_24;
      }
    }
  }
  while ( 1 )
  {
LABEL_24:
    v20 = (void *)v5[20];
    if ( v20 )
      ExFreePoolWithTag(v20, 0x42696350u);
    v21 = v5[18];
    if ( !v21 )
      break;
    v5 = *(_QWORD **)(v21 + 8);
  }
  return (unsigned int)v12;
}
