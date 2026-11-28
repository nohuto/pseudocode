/*
 * XREFs of Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01B06EC
 * Callers:
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01B0688 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C0018484 (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C00AD2B0 (IppNetAllocate.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1C01A0670 (LogIcmpSendDrop.c)
 */

void __fastcall Icmpv4SendRouterSolicitationOnSubInterface(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rbx
  IN_ADDR *v3; // rdi
  int v6; // eax
  __int64 v7; // r8
  char v8; // r14
  int v9; // [rsp+28h] [rbp-60h]
  _QWORD *v10; // [rsp+90h] [rbp+8h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+18h] BYREF

  v2 = *(_DWORD **)(a1 + 8);
  v3 = (IN_ADDR *)&in4addr_broadcast;
  v11 = 0LL;
  v10 = 0LL;
  if ( (*((_BYTE *)v2 + 409) & 0x40) == 0 )
    v3 = (IN_ADDR *)&in4addr_allroutersonlink;
  v6 = IppNetAllocate(&v11, (PVOID *)&v10, (unsigned __int16)(*((_WORD *)v2 + 65) + 20), 8u);
  v8 = v6;
  if ( v6 >= 0 )
  {
    *v10 = 10LL;
    v9 = 1;
    IppSendDirect((__int64)v2, a1, 0LL, a2, v3, v9, 0LL);
    ++dword_1C0219CE8;
    ++dword_1C0219D18;
  }
  else
  {
    if ( byte_1C0222703 < 0 )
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
      v2,
      0LL,
      0,
      -536854117);
  }
}
