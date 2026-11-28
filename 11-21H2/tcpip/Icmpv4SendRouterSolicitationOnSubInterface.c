/*
 * XREFs of Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01A1DA4
 * Callers:
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01A1D40 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C0003700 (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C0094388 (IppNetAllocate.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 */

void __fastcall Icmpv4SendRouterSolicitationOnSubInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  IN_ADDR *v3; // rdi
  int v6; // eax
  __int64 v7; // r8
  char v8; // r14
  void *v9; // [rsp+38h] [rbp-50h]
  _QWORD *v10; // [rsp+90h] [rbp+8h] BYREF
  KSPIN_LOCK v11; // [rsp+A0h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (IN_ADDR *)&in4addr_broadcast;
  v11 = 0LL;
  v10 = 0LL;
  if ( (*(_BYTE *)(v2 + 409) & 0x40) == 0 )
    v3 = (IN_ADDR *)&in4addr_allroutersonlink;
  v6 = IppNetAllocate((__int64 *)&v11, (PVOID *)&v10, (unsigned __int16)(*(_WORD *)(v2 + 130) + 20), 8u);
  v8 = v6;
  if ( v6 >= 0 )
  {
    *v10 = 10LL;
    IppSendDirect((KSPIN_LOCK *)v2, a1, 0LL, a2, (__int64)v3, 1u, 0LL, (__int64)v9, v11);
    ++dword_1C0210568;
    ++dword_1C0210598;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"IPv4 router solicitation packet (IPNG)");
    LogIcmpSendDrop(
      *(_QWORD *)(*(_QWORD *)v2 + 40LL),
      10,
      0,
      35,
      v8,
      **(_DWORD **)v2,
      **(_QWORD **)(a2 + 16),
      v3,
      (_DWORD *)v2,
      0LL,
      0,
      -536854117);
  }
}
