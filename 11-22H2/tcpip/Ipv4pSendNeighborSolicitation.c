/*
 * XREFs of Ipv4pSendNeighborSolicitation @ 0x1C00867E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Ipv4pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  const IN_ADDR *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a5 )
    v7 = **(const IN_ADDR ***)(a5 + 16);
  else
    v7 = &in4addr_any;
  v11[0] = *(_QWORD *)(a3 + 32);
  v11[2] = a7;
  v11[1] = v7;
  v8 = a4 + 140;
  v9 = -a4;
  v11[3] = v8 & -(__int64)(v9 != 0);
  return (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8)
                                                                                                + 120LL)
                                                                                    + 24LL)
                                                                        + 80LL))(
           v11,
           a2,
           a3,
           v9);
}
