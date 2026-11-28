/*
 * XREFs of sub_1C0037208 @ 0x1C0037208
 * Callers:
 *     sub_1C000DDC0 @ 0x1C000DDC0 (sub_1C000DDC0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0037208(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  ULONG_PTR v5; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx

  v5 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v5, *(_DWORD *)v5, 0x4F444648u);
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1297301874;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64))(*(_QWORD *)(v5 + 1096) + 928LL))(
    *(_QWORD *)(v5 + 1088),
    a2,
    a3,
    a4,
    a5 + 352);
  return 3LL;
}
