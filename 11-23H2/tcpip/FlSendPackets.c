/*
 * XREFs of FlSendPackets @ 0x1C01BF900
 * Callers:
 *     IppFragmentPackets @ 0x1C0040340 (IppFragmentPackets.c)
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C003CB40 (FlpSendPacketsHelper.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlSendPackets(__int64 a1, unsigned __int8 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int16 v6; // bx
  __int64 v7; // rdx
  __int64 v8; // rax
  bool v9; // zf
  __int64 (__fastcall *v10)(__int64, __int64); // rax

  v5 = *(_QWORD *)(a1 + 48);
  v6 = 2048;
  v7 = 34525LL;
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(_WORD *)(v8 + 92) == 2;
  v10 = *(__int64 (__fastcall **)(__int64, __int64))(v8 + 424);
  if ( !v9 )
    v6 = -31011;
  if ( v10 )
  {
    LOBYTE(v7) = a2;
    a3 = (_QWORD *)v10(v5, v7);
  }
  if ( a3 )
    FlpSendPacketsHelper(a1, a2, v6, a3);
}
