/*
 * XREFs of Icmpv4SendRouterSolicitationOnSubInterface
 * Callers:
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces
 * Callees:
 *     IppNetAllocate
 *     IppSendDirect
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall Icmpv4SendRouterSolicitationOnSubInterface(_LIST_ENTRY *a1, __int64 a2)
{
  _LIST_ENTRY *Blink; // rbx
  IN_ADDR *v3; // rdi
  int v6; // eax
  __int64 v7; // r8
  char v8; // r14
  int v9; // [rsp+28h] [rbp-60h]
  _QWORD *v10; // [rsp+90h] [rbp+8h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+18h] BYREF

  Blink = a1->Blink;
  v3 = (IN_ADDR *)&in4addr_broadcast;
  v11 = 0LL;
  v10 = 0LL;
  if ( (BYTE1(Blink[25].Blink) & 0x40) == 0 )
  {
    v3 = (IN_ADDR *)&in4addr_allroutersonlink;
  }
  v6 = IppNetAllocate(&v11, (PVOID *)&v10, (unsigned __int16)(WORD1(Blink[8].Flink) + 20), 8u);
  v8 = v6;
  if ( v6 >= 0 )
  {
    *v10 = 10LL;
    v9 = 1;
    IppSendDirect((__int64)Blink, a1, 0LL, a2, v3, v9, 0LL);
    ++dword_1C0219CE8;
    ++dword_1C0219D18;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"IPv4 router solicitation packet (IPNG)");
    }
    LogIcmpSendDrop(
      (__int64)Blink->Flink[2].Blink,
      10,
      0,
      35,
      v8,
      (char)Blink->Flink->Flink,
      **(_QWORD **)(a2 + 16),
      v3,
      Blink,
      0LL,
      0,
      -536854117);
  }
}
