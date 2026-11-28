/*
 * XREFs of PciFpbArbMempResourcesRevertFromFpb @ 0x1C006E4C8
 * Callers:
 *     PciFpbArbMempAddResource @ 0x1C006DB60 (PciFpbArbMempAddResource.c)
 *     PciFpbArbMempResourcesProgramToFpb @ 0x1C006E340 (PciFpbArbMempResourcesProgramToFpb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciFpbArbMempResourcesRevertFromFpb(__int64 a1, __int64 a2, _QWORD *a3, int a4)
{
  _QWORD *v4; // rdi
  int i; // ebp
  __int64 v10; // rcx
  void (__fastcall *v11)(__int64, __int64 *, _QWORD *); // rax
  __int16 v12; // bx
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-48h]
  _QWORD v15[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF

  v4 = (_QWORD *)*a3;
  for ( i = 0; a3 != v4; ++i )
  {
    v10 = v4[9];
    v11 = *(void (__fastcall **)(__int64, __int64 *, _QWORD *))(a2 + 136);
    v12 = *(_WORD *)(v10 + 2);
    v16 = 0LL;
    v15[0] = 0LL;
    v11(v10, &v16, v15);
    LOBYTE(v14) = 0;
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(a1 + 232))(
               *(_QWORD *)(a1 + 200),
               (v12 & 4 | 8u) >> 2,
               v16,
               v16 + v15[0] - 1LL,
               v14);
    if ( i == a4 )
      break;
    v4 = (_QWORD *)*v4;
  }
  return result;
}
