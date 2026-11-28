/*
 * XREFs of sub_1C001E60C @ 0x1C001E60C
 * Callers:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 * Callees:
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 */

void __fastcall sub_1C001E60C(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  __int64 v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  _QWORD *v8; // rbp

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1097887813;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = *(_QWORD **)(v2 + 4432);
  while ( v7 != (_QWORD *)(v2 + 4432) )
  {
    v8 = v7 - 2;
    sub_1C00117B0((ULONG_PTR)(v7 - 2), *((_DWORD *)v7 + 8), 0x43787254u);
    v7 = (_QWORD *)*v7;
    if ( a2 == sub_1C00117CC(v8[55]) && *((_DWORD *)v8 + 28) == 4 )
    {
      sub_1C0006490(a1, v2 + 3456);
      return;
    }
  }
}
