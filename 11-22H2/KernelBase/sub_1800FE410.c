/*
 * XREFs of sub_1800FE410 @ 0x1800FE410
 * Callers:
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 *     sub_18016E394 @ 0x18016E394 (sub_18016E394.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_1800FE5A8 @ 0x1800FE5A8 (sub_1800FE5A8.c)
 */

__int64 __fastcall sub_1800FE410(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdi

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a2 + 32))(*(unsigned int *)(a2 + 28), *(_QWORD *)(a2 + 48));
  v5 = result;
  if ( result )
  {
    *a1 = *(_DWORD *)(a2 + 28);
    sub_1800FE5A8(a2, result);
    return v5;
  }
  return result;
}
