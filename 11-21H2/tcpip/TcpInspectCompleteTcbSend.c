/*
 * XREFs of TcpInspectCompleteTcbSend @ 0x1C01341B4
 * Callers:
 *     InetInspectSendComplete @ 0x1C0129AC0 (InetInspectSendComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C0133B6C (McTemplateK0pzqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpInspectCompleteTcbSend(__int64 a1, __int64 a2, unsigned int a3)
{
  int v7; // [rsp+28h] [rbp-50h]
  int v8; // [rsp+30h] [rbp-48h]
  GUID v9; // [rsp+40h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 108) == 2 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 584) + 344LL) = *(_QWORD *)(a2 + 64);
    *(_WORD *)(a1 + 122) |= 0x800u;
  }
  else
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219082 & 0x40) != 0 )
    {
      v8 = 0;
      v7 = *(_DWORD *)(a2 + 64);
      *(_QWORD *)v9.Data4 = 0LL;
      *(_QWORD *)&v9.Data1 = a1;
      McTemplateK0pzqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_COMPLETE,
        &v9,
        a1,
        L"inspect",
        v7,
        v8);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a2)(*(_QWORD *)(a2 + 16), a3, *(_QWORD *)(a2 + 64));
  }
  return TcpDereferenceTcb(a1);
}
