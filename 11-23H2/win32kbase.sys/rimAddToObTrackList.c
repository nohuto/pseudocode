/*
 * XREFs of rimAddToObTrackList
 * Callers:
 *     RawInputManagerDeviceObjectCreate
 *     RawInputManagerInputObserverObjectCreate
 *     RawInputManagerObjectCreate
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

void __fastcall rimAddToObTrackList(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 **v8; // rcx
  __int64 v9; // rax
  __int64 **v10; // rdx

  v2 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v2 + 240));
  v4 = *(_DWORD *)(a1 + 4);
  if ( v4 == 1 )
  {
    v6 = (__int64 *)(a1 + 16);
    v7 = SGDGetUserSessionState(v3) + 304;
  }
  else
  {
    v5 = 2LL;
    if ( v4 != 2 )
    {
      if ( v4 != 3 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 408);
      }
      v6 = (__int64 *)(a1 + 16);
      v7 = SGDGetUserSessionState(v5) + 336;
      v10 = *(__int64 ***)(v7 + 8);
      if ( *v10 == (__int64 *)v7 )
      {
        *v6 = v7;
        *(_QWORD *)(a1 + 24) = v10;
        *v10 = v6;
        goto LABEL_6;
      }
LABEL_7:
      __fastfail(3u);
    }
    v6 = (__int64 *)(a1 + 16);
    v7 = SGDGetUserSessionState(2LL) + 320;
  }
  v8 = *(__int64 ***)(v7 + 8);
  if ( *v8 != (__int64 *)v7 )
  {
    goto LABEL_7;
  }
  *v6 = v7;
  v6[1] = (__int64)v8;
  *v8 = v6;
LABEL_6:
  *(_QWORD *)(v7 + 8) = v6;
  *(_BYTE *)(a1 + 8) = 1;
  v9 = SGDGetUserSessionState(v8);
  *(_QWORD *)(v9 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 240), 0);
  KeLeaveCriticalRegion();
}
