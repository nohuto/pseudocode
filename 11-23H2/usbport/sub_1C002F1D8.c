/*
 * XREFs of sub_1C002F1D8 @ 0x1C002F1D8
 * Callers:
 *     sub_1C002F6F0 @ 0x1C002F6F0 (sub_1C002F6F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x1C00019B0 (_guard_check_icall_nop.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C002F1D8(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rsi
  __int64 v5; // rax
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 result; // rax

  v3 = *(int **)(a2 + 64);
  sub_1C00117B0((ULONG_PTR)v3, *v3, 0x4F445052u);
  v5 = *(_QWORD *)(a3 + 184);
  if ( *(_WORD *)(v5 + 16) < 0x28u )
  {
    v7 = -1073741823;
  }
  else
  {
    v6 = *(_QWORD *)(v5 + 24);
    v7 = 0;
    *(_QWORD *)(v6 + 16) = guard_check_icall_nop;
    *(_QWORD *)(v6 + 24) = guard_check_icall_nop;
    *(_QWORD *)(v6 + 32) = sub_1C002F280;
    *(_DWORD *)v6 = 65576;
    *(_QWORD *)(v6 + 8) = v3;
  }
  *(_QWORD *)(a3 + 56) = 0LL;
  result = v7;
  *(_DWORD *)(a3 + 48) = v7;
  return result;
}
