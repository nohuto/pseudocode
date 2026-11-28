/*
 * XREFs of sub_1C0015D9C @ 0x1C0015D9C
 * Callers:
 *     sub_1C0015994 @ 0x1C0015994 (sub_1C0015994.c)
 * Callees:
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C0015E08 @ 0x1C0015E08 (sub_1C0015E08.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0015D9C(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r8d
  __int64 (__fastcall *v4)(_QWORD, __int64, __int64); // rax
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 1096);
  v3 = -1073741637;
  if ( *(_DWORD *)(v2 + 32) >= 0x12Cu )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v2 + 712);
    if ( v4 )
    {
      v5 = v4(*(_QWORD *)(a1 + 1088), a2, 3221225659LL);
      v8 = sub_1C0015E08(v5, v6, v7);
      v3 = sub_1C00139F0(0LL, v8);
    }
  }
  result = 2LL;
  if ( (v3 & 0xC0000000) != 0xC0000000 )
    return 0LL;
  return result;
}
