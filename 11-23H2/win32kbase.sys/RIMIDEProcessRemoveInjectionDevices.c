/*
 * XREFs of RIMIDEProcessRemoveInjectionDevices
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDERemoveInjectionDevice
 *     RIMLockExclusive
 */

_QWORD *__fastcall RIMIDEProcessRemoveInjectionDevices(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 *v6; // rdx
  _QWORD *v7; // rsi
  _QWORD *v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  _QWORD *v13; // rdi
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rsi
  _QWORD *v17; // rdx
  __int64 v18; // rbx
  _QWORD *result; // rax
  _QWORD *v20; // [rsp+20h] [rbp-10h] BYREF
  __int64 *v21; // [rsp+28h] [rbp-8h]

  v2 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v2 + 240));
  v4 = SGDGetUserSessionState(v3);
  v6 = (__int64 *)&v20;
  v7 = (_QWORD *)(v4 + 320);
  v8 = *(_QWORD **)(v4 + 320);
  v21 = (__int64 *)&v20;
  v20 = &v20;
  while ( v8 != v7 )
  {
    v5 = v8 - 2;
    v9 = (__int64)(v8 + 55);
    if ( v8 == (_QWORD *)16 )
    {
      v9 = 384LL;
    }
    if ( *(_QWORD *)v9 && *(_QWORD *)(*(_QWORD *)v9 + 88LL) == a1 )
    {
      v10 = (__int64)(v8 + 32);
      if ( v8 == (_QWORD *)16 )
      {
        v10 = 200LL;
      }
      if ( (*(_DWORD *)v10 & 4) == 0 )
      {
        v11 = (__int64)(v8 + 24);
        if ( v8 == (_QWORD *)16 )
        {
          v11 = 136LL;
        }
        if ( *(_QWORD *)v11 != v11 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 925);
          v6 = v21;
        }
        if ( (_QWORD **)*v6 != &v20 )
        {
LABEL_24:
          __fastfail(3u);
        }
        *(_QWORD *)(v11 + 8) = v6;
        *(_QWORD *)v11 = &v20;
        *v6 = v11;
        v21 = (__int64 *)v11;
      }
      *(_QWORD *)(*(_QWORD *)v9 + 88LL) = 0LL;
      v6 = v21;
    }
    v8 = (_QWORD *)*v8;
  }
  v12 = SGDGetUserSessionState(v5);
  *(_QWORD *)(v12 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 240), 0);
  KeLeaveCriticalRegion();
  v13 = v20;
  while ( 1 )
  {
    result = &v20;
    if ( v13 == &v20 )
    {
      break;
    }
    v14 = *v13;
    v15 = v13;
    v16 = v13;
    v13 = (_QWORD *)v14;
    if ( *(_QWORD **)(v14 + 8) != v15 )
    {
      goto LABEL_24;
    }
    v17 = (_QWORD *)v15[1];
    if ( (_QWORD *)*v17 != v15 )
    {
      goto LABEL_24;
    }
    *v17 = v14;
    *(_QWORD *)(v14 + 8) = v17;
    v15[1] = v15;
    *v15 = v15;
    v18 = *(_QWORD *)(*(v16 - 13) + 408LL);
    RIMLockExclusive((PULONG_PTR)(v18 + 104));
    RIMIDERemoveInjectionDevice(*(v16 - 13));
    *(_QWORD *)(v18 + 112) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 104), 0);
    KeLeaveCriticalRegion();
  }
  *(_DWORD *)(a1 + 824) &= ~0x200000u;
  return result;
}
