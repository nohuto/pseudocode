/*
 * XREFs of IppIpsBatchL3ForwardNbls @ 0x1C0188ADC
 * Callers:
 *     IppIpsL3ForwardPackets @ 0x1C018963C (IppIpsL3ForwardPackets.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppIpsBatchL3ForwardNbls(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    v2 = *(_QWORD **)(a2 + 8);
    v3 = *(_QWORD *)(*v2 + 40LL);
    v6[0] = a1;
    v6[1] = *((unsigned __int8 *)&unk_1C02138D3 + 18 * (*(_WORD *)(v3 + 28) & 1)) + a2 + 136;
    v4 = *(_QWORD *)(a2 + 16);
    LOBYTE(a2) = 1;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *, _QWORD))(*(_QWORD *)(v2[15] + 24LL) + 64LL))(
             *(_QWORD *)(v4 + 32),
             a2,
             v6,
             0LL);
  }
  return result;
}
