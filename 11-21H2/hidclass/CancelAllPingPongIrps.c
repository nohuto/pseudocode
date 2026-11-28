/*
 * XREFs of CancelAllPingPongIrps @ 0x1C0004D80
 * Callers:
 *     HidpFdoPower @ 0x1C0003FD0 (HidpFdoPower.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010BE4 (HidpFdoQueryDeviceRelations.c)
 *     DestroyPingPongs @ 0x1C0019C50 (DestroyPingPongs.c)
 *     HidpFdoPnp @ 0x1C0036320 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C000E550 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C001A27C (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall CancelAllPingPongIrps(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int i; // esi
  __int64 v4; // rdi
  unsigned int j; // esi
  __int64 v6; // rdi
  BOOLEAN v7; // al
  unsigned int v8; // edi
  __int64 v9; // rsi
  __int64 result; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      40,
      (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids);
  v2 = *(_DWORD *)(a1 + 232);
  for ( i = 0; i < v2; ++i )
  {
    v4 = *(_QWORD *)(a1 + 240) + 224LL * i;
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 24));
    if ( KeCancelTimer((PKTIMER)(v4 + 88)) == 1 )
    {
      KeSetEvent((PRKEVENT)(v4 + 32), 0, 0);
      KeSetEvent((PRKEVENT)(v4 + 56), 0, 0);
    }
    v2 = *(_DWORD *)(a1 + 232);
  }
  for ( j = 0; j < v2; ++j )
  {
    v6 = *(_QWORD *)(a1 + 240) + 224LL * j;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 688),
        5,
        5,
        41,
        (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
        *(_QWORD *)a1,
        *(_QWORD *)(v6 + 8));
    KeWaitForSingleObject((PVOID)(v6 + 32), Executive, 0, 0, 0LL);
    v7 = IoCancelIrp(*(PIRP *)(v6 + 8));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qdq(
        *(_QWORD *)(a1 + 688),
        5,
        5,
        42,
        (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
        *(_QWORD *)a1,
        v7,
        *(_QWORD *)(v6 + 8));
    v2 = *(_DWORD *)(a1 + 232);
  }
  v8 = 0;
  if ( v2 )
  {
    do
    {
      v9 = *(_QWORD *)(a1 + 240) + 224LL * v8;
      KeWaitForSingleObject((PVOID)(v9 + 56), Executive, 0, 0, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 688),
          5,
          5,
          43,
          (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
          *(_QWORD *)a1,
          *(_QWORD *)(v9 + 8));
      ++v8;
    }
    while ( v8 < *(_DWORD *)(a1 + 232) );
  }
  result = (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 280), 1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return WPP_RECORDER_SF_(
               WPP_GLOBAL_Control->DeviceExtension,
               5,
               5,
               44,
               (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids);
  }
  return result;
}
