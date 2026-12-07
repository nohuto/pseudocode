/*
 * XREFs of TcpCreateCompartment
 * Callers:
 *     <none>
 * Callees:
 *     InetCreatePortPool
 *     InetDeletePortPool
 *     InetInitializeSmartPortRange
 *     InetWakeApplyPortRange
 *     InetWakeFindPortRange
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcpCreateCompartment(_ERESOURCE ***a1, int a2)
{
  _ERESOURCE **Pool2; // rsi
  unsigned int v5; // r11d
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // edi
  void *v9; // rbx
  void *v10; // r10
  void *v11; // r9
  void *v12; // rdx
  void *v13; // rax
  char *PortPool; // rax
  int v15; // ebx
  int v17; // [rsp+C0h] [rbp+18h] BYREF

  v17 = 0;
  Pool2 = (_ERESOURCE **)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'oCcT');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  v5 = 19;
  v6 = 34;
  if ( a2 != 1 )
  {
    v6 = 0;
  }
  v7 = 20;
  if ( a2 != 1 )
  {
    v7 = 0;
  }
  v8 = 29;
  if ( a2 != 1 )
  {
    v8 = 0;
  }
  v9 = &unk_1C021C908;
  v10 = &unk_1C021C4F8;
  v11 = &unk_1C021C490;
  if ( a2 != 1 )
  {
    v11 = 0LL;
  }
  v12 = &unk_1C021CB10;
  if ( a2 != 1 )
  {
    v12 = 0LL;
  }
  v13 = &unk_1C021C560;
  if ( a2 != 1 )
  {
    v9 = 0LL;
    v5 = 0;
    v10 = 0LL;
    v13 = 0LL;
  }
  PortPool = InetCreatePortPool(
               (__int64)&TcpInetTransport,
               (__int64)TcpPortPoolQueryLocalAddressFunction,
               (__int64)TcpPortPoolQuerySecurityFunction,
               (__int64)TcpPortPoolReferenceFunction,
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
  *Pool2 = (_ERESOURCE *)PortPool;
  if ( !PortPool )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_d0be6c9a87463420f62b6cd33bbca09e_Traceguids);
    }
    goto LABEL_21;
  }
  v15 = InetInitializeSmartPortRange((__int64)PortPool);
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_d0be6c9a87463420f62b6cd33bbca09e_Traceguids, v15);
    }
    InetDeletePortPool(*Pool2);
LABEL_21:
    ExFreePoolWithTag(Pool2, 'oCcT');
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange((__int64)TcpWakePortPool, (__int64)*Pool2, &v17);
    NetioNcmStoreRtcPortRange((__int64)&v17, 6LL);
  }
  else
  {
    InetWakeApplyPortRange((__int64)*Pool2);
  }
  *a1 = Pool2;
  return (unsigned int)v15;
}
