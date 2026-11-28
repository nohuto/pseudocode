/*
 * XREFs of sub_1C0041FD0 @ 0x1C0041FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C0041FD0(__int64 a1, unsigned int a2, unsigned int a3)
{
  ULONG_PTR v3; // rdi
  __int64 v5; // rbp
  __int64 v7; // rcx
  __int64 v8; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  v5 = a3;
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 2017883250;
    *(_QWORD *)(v8 + 8) = v5;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  return PoFxCompleteIdleState(*(_QWORD *)(v3 + 6088), a2);
}
