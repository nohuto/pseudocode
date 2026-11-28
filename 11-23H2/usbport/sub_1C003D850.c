/*
 * XREFs of sub_1C003D850 @ 0x1C003D850
 * Callers:
 *     sub_1C0003930 @ 0x1C0003930 (sub_1C0003930.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0039BA0 @ 0x1C0039BA0 (sub_1C0039BA0.c)
 */

__int64 __fastcall sub_1C003D850(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  ULONG_PTR v6; // rbx

  v4 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( *(_DWORD *)v4 != 1 )
    return 3221225488LL;
  v5 = *(unsigned int *)(v4 + 4);
  if ( (unsigned int)v5 < 0x28 || v5 != 16LL * *(unsigned int *)(v4 + 20) + 24 )
    return 3221225488LL;
  if ( !*(_QWORD *)(v4 + 8) )
  {
    v6 = *(_QWORD *)(a1 + 64);
    sub_1C00117B0(v6, *(_DWORD *)v6, 0x4F445052u);
    *(_QWORD *)(v4 + 8) = *(_QWORD *)(v6 + 1024);
  }
  return sub_1C0039BA0(a2, v4);
}
