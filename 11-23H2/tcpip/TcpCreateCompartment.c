/*
 * XREFs of TcpCreateCompartment @ 0x1C00C96D0
 * Callers:
 *     <none>
 * Callees:
 *     InetCreatePortPool @ 0x1C00C99B0 (InetCreatePortPool.c)
 *     InetInitializeSmartPortRange @ 0x1C00C9F98 (InetInitializeSmartPortRange.c)
 *     InetWakeFindPortRange @ 0x1C00C9FF8 (InetWakeFindPortRange.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     InetDeletePortPool @ 0x1C013F22C (InetDeletePortPool.c)
 *     InetWakeApplyPortRange @ 0x1C01D4380 (InetWakeApplyPortRange.c)
 */

__int64 __fastcall TcpCreateCompartment(PVOID **a1, int a2)
{
  PVOID *Pool2; // rsi
  int v5; // r11d
  int v6; // r8d
  int v7; // ecx
  int v8; // edi
  void *v9; // rbx
  void *v10; // r10
  void *v11; // r9
  void *v12; // rdx
  void *v13; // rax
  __int64 PortPool; // rax
  int v15; // ebx
  int v17; // [rsp+C0h] [rbp+18h] BYREF

  v17 = 0;
  Pool2 = (PVOID *)ExAllocatePool2(64LL, 8LL, 1866687316LL);
  if ( !Pool2 )
    return (unsigned int)-1073741801;
  v5 = 19;
  v6 = 34;
  if ( a2 != 1 )
    v6 = 0;
  v7 = 20;
  if ( a2 != 1 )
    v7 = 0;
  v8 = 29;
  if ( a2 != 1 )
    v8 = 0;
  v9 = &unk_1C021C908;
  v10 = &unk_1C021C4F8;
  v11 = &unk_1C021C490;
  if ( a2 != 1 )
    v11 = 0LL;
  v12 = &unk_1C021CB10;
  if ( a2 != 1 )
    v12 = 0LL;
  v13 = &unk_1C021C560;
  if ( a2 != 1 )
  {
    v9 = 0LL;
    v5 = 0;
    v10 = 0LL;
    v13 = 0LL;
  }
  PortPool = InetCreatePortPool(
               (unsigned int)&TcpInetTransport,
               (unsigned int)TcpPortPoolQueryLocalAddressFunction,
               (unsigned int)TcpPortPoolQuerySecurityFunction,
               (unsigned int)TcpPortPoolReferenceFunction,
               (__int64)v13,
               v7,
               (__int64)v12,
               v6,
               (__int64)v11,
               (__int64)v10,
               v5,
               (__int64)v9,
               v8,
               -2147479417,
               (__int64)TcpGetPortPoolInCurrentCompartment);
  *Pool2 = (PVOID)PortPool;
  if ( !PortPool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_d0be6c9a87463420f62b6cd33bbca09e_Traceguids);
    }
    goto LABEL_21;
  }
  v15 = InetInitializeSmartPortRange(PortPool);
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_d0be6c9a87463420f62b6cd33bbca09e_Traceguids,
        (unsigned int)v15);
    }
    InetDeletePortPool(*Pool2);
LABEL_21:
    ExFreePoolWithTag(Pool2, 0x6F436354u);
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(TcpWakePortPool, *Pool2, &v17);
    NetioNcmStoreRtcPortRange(&v17, 6LL);
  }
  else
  {
    InetWakeApplyPortRange(*Pool2);
  }
  *a1 = Pool2;
  return (unsigned int)v15;
}
