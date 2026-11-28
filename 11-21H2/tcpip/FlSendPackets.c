/*
 * XREFs of FlSendPackets @ 0x1C01B4020
 * Callers:
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C00316C0 (FlpSendPacketsHelper.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlSendPackets(__int64 a1, char a2, _QWORD *a3)
{
  __int64 v5; // rcx
  unsigned __int16 v6; // bx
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
  {
    LOBYTE(v7) = a2;
    FlpSendPacketsHelper(a1, v7, v6, a3);
  }
}
