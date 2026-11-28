/*
 * XREFs of sub_1C002DD30 @ 0x1C002DD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C002DD30(ULONG_PTR a1)
{
  ULONG_PTR v2; // rbx
  ULONG_PTR v3; // rbx
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 (__fastcall *v6)(_QWORD); // rdx

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F445052u);
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  v4 = *(_QWORD *)(v3 + 1096);
  result = 0LL;
  if ( *(_DWORD *)(v4 + 32) >= 0x136u )
  {
    v6 = *(__int64 (__fastcall **)(_QWORD))(v4 + 1000);
    if ( v6 )
      return v6(*(_QWORD *)(v3 + 1088));
  }
  return result;
}
