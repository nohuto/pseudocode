/*
 * XREFs of QimInspectCreateEndpoint
 * Callers:
 *     InetInspectCreateEndpoint
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpInspectListenerReceive
 *     UdpCreateEndpoint
 * Callees:
 *     __security_check_cookie
 *     EQoSDereferenceQoSFlow
 *     EQoSReferenceQoSFlow
 *     RtlAcquireReadLock
 *     WPP_SF_d
 */

__int64 __fastcall QimInspectCreateEndpoint(__int64 a1, __int64 a2, __int16 a3, int a4)
{
  __int64 v4; // rbx
  int EffectiveContainerId; // r9d
  __int64 v9; // rdi
  __int128 v10; // xmm0
  __int64 v12; // rdx
  __int64 *v13; // rsi
  __int64 v14; // rsi
  int v15; // eax
  int v16; // ebp
  _QWORD *Pool2; // rax
  __int64 v18; // rdx
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v20; // [rsp+28h] [rbp-50h] BYREF
  int v21; // [rsp+38h] [rbp-40h]

  v4 = a2 + 632;
  v21 = 0;
  v20 = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)(a2 + 632));
  *(_DWORD *)(v4 + 8) = 0;
  if ( a4 == 6 )
  {
    *(_DWORD *)(v4 + 16) |= 1u;
  }
  else if ( a4 == 17 )
  {
    *(_DWORD *)(v4 + 16) |= 2u;
  }
  EffectiveContainerId = PsGetEffectiveContainerId(2LL, (__int64)KeGetCurrentThread(), (__int64)&v20);
  if ( EffectiveContainerId < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_8440e58ef74f3b7d8ef7a9d5786d5529_Traceguids,
        EffectiveContainerId);
    }
  }
  else
  {
    *(_OWORD *)(v4 + 32) = v20;
  }
  if ( a3 == 2 )
  {
    *(_DWORD *)(v4 + 16) |= 0x200u;
  }
  else if ( a3 == 23 )
  {
    *(_DWORD *)(v4 + 16) |= 0x400u;
  }
  if ( !a1 )
  {
    goto LABEL_21;
  }
  v9 = a1 + 632;
  if ( !*(_QWORD *)(a1 + 656) )
  {
LABEL_9:
    if ( *(_DWORD *)(v4 + 32) )
    {
LABEL_37:
      *(_DWORD *)(v4 + 16) |= 0x40000000u;
      return 0LL;
    }
    if ( !*(_WORD *)(v4 + 36)
      && !*(_WORD *)(v4 + 38)
      && !*(_BYTE *)(v4 + 40)
      && !*(_BYTE *)(v4 + 41)
      && !*(_BYTE *)(v4 + 42)
      && !*(_BYTE *)(v4 + 43)
      && !*(_BYTE *)(v4 + 44)
      && !*(_BYTE *)(v4 + 45)
      && !*(_BYTE *)(v4 + 46)
      && !*(_BYTE *)(v4 + 47) )
    {
      v10 = *(_OWORD *)(v9 + 32);
      *(_DWORD *)(v4 + 16) |= 0x80000000;
      *(_OWORD *)(v4 + 32) = v10;
    }
LABEL_21:
    if ( !*(_DWORD *)(v4 + 32)
      && !*(_WORD *)(v4 + 36)
      && !*(_WORD *)(v4 + 38)
      && !*(_BYTE *)(v4 + 40)
      && !*(_BYTE *)(v4 + 41)
      && !*(_BYTE *)(v4 + 42)
      && !*(_BYTE *)(v4 + 43)
      && !*(_BYTE *)(v4 + 44)
      && !*(_BYTE *)(v4 + 45)
      && !*(_BYTE *)(v4 + 46)
      && !*(_BYTE *)(v4 + 47) )
    {
      return 0LL;
    }
    goto LABEL_37;
  }
  NewIrql[0] = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 632), NewIrql);
  v13 = *(__int64 **)(a1 + 656);
  if ( !v13 || (v14 = *v13) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
    KeLowerIrql(NewIrql[0]);
    return 0LL;
  }
  v15 = EQoSReferenceQoSFlow(v14, v12);
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  v16 = v15;
  KeLowerIrql(NewIrql[0]);
  if ( v16 < 0 )
  {
    return (unsigned int)v16;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'eSQE');
  if ( Pool2 )
  {
    Pool2[1] = 0LL;
    Pool2[2] = 0LL;
    *(_QWORD *)(v4 + 24) = Pool2;
    *Pool2 = v14;
    goto LABEL_9;
  }
  EQoSDereferenceQoSFlow(v14, v18);
  return 3221225495LL;
}
