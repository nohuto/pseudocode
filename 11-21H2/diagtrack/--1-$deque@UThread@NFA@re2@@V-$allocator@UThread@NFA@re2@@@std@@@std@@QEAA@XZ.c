/*
 * XREFs of ??1?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@QEAA@XZ @ 0x180293824
 * Callers:
 *     ??1NFA@re2@@QEAA@XZ @ 0x1802938DC (--1NFA@re2@@QEAA@XZ.c)
 *     _re2::NFA::NFA_::_1_::dtor$3 @ 0x18032A219 (_re2--NFA--NFA_--_1_--dtor$3.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::deque<re2::NFA::Thread>::~deque<re2::NFA::Thread>(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  char *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  while ( v1 )
  {
    *(_QWORD *)(a1 + 32) = --v1;
    if ( !v1 )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 16);
  while ( v3 )
  {
    --v3;
    v4 = *(char **)(*(_QWORD *)(a1 + 8) + 8 * v3);
    if ( v4 )
      std::_Deallocate<16,0>(v4, 0x10uLL);
  }
  v5 = *(char **)(a1 + 8);
  if ( v5 )
    std::_Deallocate<16,0>(v5, 8LL * *(_QWORD *)(a1 + 16));
  v6 = *(char **)a1;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  std::_Deallocate<16,0>(v6, 0x10uLL);
}
