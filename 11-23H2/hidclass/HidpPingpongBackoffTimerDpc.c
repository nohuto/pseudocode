/*
 * XREFs of HidpPingpongBackoffTimerDpc @ 0x1C001A5D0
 * Callers:
 *     <none>
 * Callees:
 *     HidpSubmitInterruptRead @ 0x1C000B120 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qq @ 0x1C001AB10 (WPP_RECORDER_SF_qq.c)
 */

void __fastcall HidpPingpongBackoffTimerDpc(
        struct _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // eax
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-18h]
  char v8; // [rsp+58h] [rbp+10h] BYREF

  v4 = DeferredContext[54];
  v5 = DeferredContext;
  v6 = (_QWORD *)*((_QWORD *)DeferredContext + 10);
  v8 = 0;
  if ( v4 > -50000000 )
    DeferredContext[54] = v4 - 10000000;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v7 = *((_QWORD *)DeferredContext + 1);
    LOBYTE(DeferredContext) = 5;
    WPP_RECORDER_SF_qq(
      v6[86],
      (_DWORD)DeferredContext,
      5,
      45,
      (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
      *v6,
      v7);
  }
  HidpSubmitInterruptRead(v5[10], (__int64)v5, &v8);
}
