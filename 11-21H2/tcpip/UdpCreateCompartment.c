/*
 * XREFs of UdpCreateCompartment @ 0x1C00BDBB0
 * Callers:
 *     <none>
 * Callees:
 *     InetWakeFindPortRange @ 0x1C00BDD00 (InetWakeFindPortRange.c)
 *     InetCreatePortPool @ 0x1C00BDDC0 (InetCreatePortPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetWakeApplyPortRange @ 0x1C01CAC20 (InetWakeApplyPortRange.c)
 */

__int64 __fastcall UdpCreateCompartment(__int64 **a1, int a2)
{
  unsigned int v2; // ebx
  __int64 *Pool2; // rdi
  int v6; // r11d
  int v7; // r9d
  int v8; // ecx
  void *v9; // r10
  void *v10; // r8
  void *v11; // rdx
  void *v12; // rax
  __int64 PortPool; // rax
  __int64 v14; // r8
  int v16; // [rsp+B0h] [rbp+18h] BYREF

  v2 = 0;
  v16 = 0;
  Pool2 = (__int64 *)ExAllocatePool2(64LL, 8LL, 1866687573LL);
  if ( !Pool2 )
    return (unsigned int)-1073741801;
  v6 = 5;
  v7 = 3;
  if ( a2 != 1 )
    v7 = 0;
  v8 = 4;
  if ( a2 != 1 )
    v8 = 0;
  v9 = &unk_1C0212FA8;
  v10 = &unk_1C0212ED8;
  if ( a2 != 1 )
    v10 = 0LL;
  v11 = &unk_1C0212E70;
  if ( a2 != 1 )
    v11 = 0LL;
  v12 = &unk_1C0212F40;
  if ( a2 != 1 )
  {
    v6 = 0;
    v9 = 0LL;
    v12 = 0LL;
  }
  PortPool = InetCreatePortPool(
               (unsigned int)&UdpInetTransport,
               (unsigned int)UdpPortPoolQueryLocalAddressFunction,
               (unsigned int)UdpPortPoolQuerySecurityFunction,
               (unsigned int)UdpPortPoolReferenceFunction,
               (__int64)v12,
               v8,
               0LL,
               0,
               (__int64)v11,
               (__int64)v10,
               v7,
               (__int64)v9,
               v6,
               -2147479382,
               (__int64)UdpGetPortPoolInCurrentCompartment);
  *Pool2 = PortPool;
  if ( !PortPool )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"port pool (UDP)");
    ExFreePoolWithTag(Pool2, 0x6F436455u);
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(UdpWakePortPool, PortPool, &v16);
    NetioNcmStoreRtcPortRange(&v16, 17LL);
  }
  else
  {
    InetWakeApplyPortRange(PortPool);
  }
  *a1 = Pool2;
  return v2;
}
