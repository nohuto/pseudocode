/*
 * XREFs of UdpCreateCompartment
 * Callers:
 *     <none>
 * Callees:
 *     InetCreatePortPool
 *     InetWakeApplyPortRange
 *     InetWakeFindPortRange
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall UdpCreateCompartment(_QWORD *a1, int a2)
{
  unsigned int v2; // ebx
  _QWORD *Pool2; // rdi
  unsigned int v6; // r11d
  unsigned int v7; // r9d
  unsigned int v8; // ecx
  void *v9; // r10
  void *v10; // r8
  void *v11; // rdx
  void *v12; // rax
  char *PortPool; // rax
  __int64 v14; // r8
  int v16; // [rsp+B0h] [rbp+18h] BYREF

  v2 = 0;
  v16 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'oCdU');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  v6 = 5;
  v7 = 3;
  if ( a2 != 1 )
  {
    v7 = 0;
  }
  v8 = 4;
  if ( a2 != 1 )
  {
    v8 = 0;
  }
  v9 = &unk_1C021CED8;
  v10 = &unk_1C021CE08;
  if ( a2 != 1 )
  {
    v10 = 0LL;
  }
  v11 = &unk_1C021CDA0;
  if ( a2 != 1 )
  {
    v11 = 0LL;
  }
  v12 = &unk_1C021CE70;
  if ( a2 != 1 )
  {
    v6 = 0;
    v9 = 0LL;
    v12 = 0LL;
  }
  PortPool = InetCreatePortPool(
               (__int64)&UdpInetTransport,
               (__int64)UdpPortPoolQueryLocalAddressFunction,
               (__int64)UdpPortPoolQuerySecurityFunction,
               (__int64)UdpPortPoolReferenceFunction,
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
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"port pool (UDP)");
    }
    ExFreePoolWithTag(Pool2, 'oCdU');
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange((__int64)UdpWakePortPool, (__int64)PortPool, &v16);
    NetioNcmStoreRtcPortRange((__int64)&v16, 17LL);
  }
  else
  {
    InetWakeApplyPortRange((__int64)PortPool);
  }
  *a1 = Pool2;
  return v2;
}
