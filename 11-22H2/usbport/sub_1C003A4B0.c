/*
 * XREFs of sub_1C003A4B0 @ 0x1C003A4B0
 * Callers:
 *     sub_1C0003930 @ 0x1C0003930 (sub_1C0003930.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001DAD0 @ 0x1C001DAD0 (sub_1C001DAD0.c)
 */

__int64 __fastcall sub_1C003A4B0(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 result; // rax
  ULONG_PTR *v7; // rcx
  ULONG_PTR v8; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F445052u);
  v5 = *(_QWORD *)(a2 + 184);
  result = 0LL;
  v7 = *(ULONG_PTR **)(v5 + 8);
  if ( !v7 )
    return 3221225485LL;
  v8 = *(_QWORD *)(v2 + 1024);
  *v7 = v8;
  if ( *(_DWORD *)(v5 + 24) == 2229303 )
    return sub_1C001DAD0(*(_QWORD *)(v2 + 16), v8, *(_QWORD *)(v5 + 16), v4, 0x48447472u, 1u);
  return result;
}
