/*
 * XREFs of PerfpFreeQuery @ 0x180097940
 * Callers:
 *     PerfpEndQuery @ 0x18009781C (PerfpEndQuery.c)
 *     PerfpNotifyAndCollect @ 0x180097E64 (PerfpNotifyAndCollect.c)
 *     PerfpGetOrCreateQuery @ 0x18009822C (PerfpGetOrCreateQuery.c)
 *     PerfpCloseCounterSet @ 0x18009AD5C (PerfpCloseCounterSet.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PerfpFreeQuery(__int64 a1, __int64 a2)
{
  _QWORD **v3; // rsi
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rcx

  v3 = (_QWORD **)(a2 + 40);
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 == v3 )
      break;
    if ( (_QWORD **)v5[1] != v3 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
      __fastfail(3u);
    *v3 = v6;
    v6[1] = v3;
    v7 = v5[3];
    if ( v7 )
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 40))(v7, *(_QWORD *)(a1 + 48));
    (*(void (__fastcall **)(_QWORD *, _QWORD))(a1 + 40))(v5, *(_QWORD *)(a1 + 48));
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40))(*(_QWORD *)(a2 + 16), *(_QWORD *)(a1 + 48));
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 40))(a2, *(_QWORD *)(a1 + 48));
}
