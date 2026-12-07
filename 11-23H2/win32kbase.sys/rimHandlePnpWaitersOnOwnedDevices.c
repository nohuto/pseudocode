/*
 * XREFs of rimHandlePnpWaitersOnOwnedDevices
 * Callers:
 *     rimApcIoUnregisterPlugPlayNotificationExWorker
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 */

void __fastcall rimHandlePnpWaitersOnOwnedDevices(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD **v7; // rsi
  _QWORD *i; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // r15
  char v14; // dl
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-68h]

  v4 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v4 + 240));
  v7 = (_QWORD **)(SGDGetUserSessionState(v5) + 320);
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    v9 = (__int64)(i + 13);
    if ( i == (_QWORD *)16 )
    {
      v9 = 48LL;
    }
    v6 = *(unsigned __int8 *)v9;
    if ( (_DWORD)v6 == a2 || (_BYTE)v6 == 3 && a2 == 2 )
    {
      v11 = (__int64)(i + 49);
      v6 = 336LL;
      if ( i == (_QWORD *)16 )
      {
        v11 = 336LL;
      }
      if ( *(_QWORD *)v11 == a1 )
      {
        v12 = (__int64)(i + 30);
        if ( i == (_QWORD *)16 )
        {
          v12 = 184LL;
        }
        if ( (*(_DWORD *)v12 & 0x10) != 0 )
        {
          v13 = (__int64)(i + 46);
          if ( i == (_QWORD *)16 )
          {
            v13 = 312LL;
          }
          if ( !*(_QWORD *)v13 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1623);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v14 = 0;
          }
          if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qqq(
              WPP_GLOBAL_Control->Logger,
              v14,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              v16,
              1u,
              0x31u,
              (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids);
          }
          *(_DWORD *)v12 &= ~0x10u;
          v15 = (__int64)(i + 51);
          if ( i == (_QWORD *)16 )
          {
            v15 = 352LL;
          }
          KeSetEvent(*(PRKEVENT *)v15, 1, 0);
        }
      }
    }
  }
  v10 = SGDGetUserSessionState(v6);
  *(_QWORD *)(v10 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v10 + 240), 0);
  KeLeaveCriticalRegion();
}
