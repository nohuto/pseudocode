/*
 * XREFs of CancelAllPingPongIrps @ 0x1C0004D80
 * Callers:
 *     HidpFdoPower @ 0x1C0004030 (HidpFdoPower.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010E74 (HidpFdoQueryDeviceRelations.c)
 *     DestroyPingPongs @ 0x1C001A4F4 (DestroyPingPongs.c)
 *     HidpFdoPnp @ 0x1C0035EC0 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C000E520 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C001AB10 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall CancelAllPingPongIrps(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  unsigned int v4; // eax
  unsigned int i; // esi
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
      (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids);
  v2 = 0;
  if ( *(_DWORD *)(a1 + 232) )
  {
    do
    {
      v3 = *(_QWORD *)(a1 + 240) + 224LL * v2;
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 24));
      if ( KeCancelTimer((PKTIMER)(v3 + 88)) == 1 )
      {
        KeSetEvent((PRKEVENT)(v3 + 32), 0, 0);
        KeSetEvent((PRKEVENT)(v3 + 56), 0, 0);
      }
      v4 = *(_DWORD *)(a1 + 232);
      ++v2;
    }
    while ( v2 < v4 );
    for ( i = 0; i < v4; ++i )
    {
      v6 = *(_QWORD *)(a1 + 240) + 224LL * i;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 688),
          5,
          5,
          41,
          (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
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
          (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
          *(_QWORD *)a1,
          v7,
          *(_QWORD *)(v6 + 8));
      v4 = *(_DWORD *)(a1 + 232);
    }
    v8 = 0;
    if ( v4 )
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
            (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
            *(_QWORD *)a1,
            *(_QWORD *)(v9 + 8));
        ++v8;
      }
      while ( v8 < *(_DWORD *)(a1 + 232) );
    }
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
               (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids);
  }
  return result;
}
