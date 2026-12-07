/*
 * XREFs of RIMIDEAdoptOrphanedRimDevs
 * Callers:
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     ?ResumeDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDEIsCompatibleDevice
 *     RIMLockExclusive
 *     RIMRemoveHoldingFrame
 */

_QWORD *__fastcall RIMIDEAdoptOrphanedRimDevs(unsigned __int64 *Object)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned __int64 *v4; // rcx
  _QWORD **v5; // r15
  _QWORD *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rax
  _QWORD *v9; // rsi
  _QWORD *result; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  unsigned __int64 **v13; // r12
  _QWORD *v14; // rbx
  unsigned __int64 *v15; // r13
  const struct RIMDEV *v16; // r15
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  __int64 *v19; // rdi
  __int64 v20; // rax
  _QWORD *v21; // rdi
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // r8
  _QWORD *v26; // rdx
  PVOID *v27; // r8
  _QWORD *v28; // rax
  _QWORD *v29; // [rsp+20h] [rbp-10h] BYREF
  _QWORD **v30; // [rsp+28h] [rbp-8h]

  v2 = SGDGetUserSessionState(Object);
  RIMLockExclusive((PULONG_PTR)(v2 + 240));
  v5 = (_QWORD **)(SGDGetUserSessionState(v3) + 320);
  v6 = *v5;
  v30 = &v29;
  v29 = &v29;
  while ( v6 != v5 )
  {
    v7 = (unsigned __int64)(v6 + 7) & -(__int64)(v6 != (_QWORD *)16);
    v4 = *(unsigned __int64 **)(v7 + 0x150);
    if ( v4
      && *((_BYTE *)v4 + 81)
      && (*(_DWORD *)(((unsigned __int64)(v6 + 7) & -(__int64)(v6 != (_QWORD *)16)) + 0xB8) & 0x2000) != 0
      && (*(_DWORD *)(((unsigned __int64)(v6 + 7) & -(__int64)(v6 != (_QWORD *)16)) + 0xC8) & 4) == 0 )
    {
      if ( v4 == Object )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 999);
      }
      if ( (unsigned int)RIMIDEIsCompatibleDevice(Object, (unsigned __int64)(v6 + 7) & -(__int64)(v6 != (_QWORD *)16)) )
      {
        v11 = (_QWORD *)(v7 + 120);
        if ( (_QWORD *)*v11 != v11 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1005);
        }
        v12 = v30;
        if ( *v30 != &v29 )
        {
LABEL_48:
          __fastfail(3u);
        }
        *(_QWORD *)(((unsigned __int64)(v6 + 7) & -(__int64)(v6 != (_QWORD *)16)) + 0x80) = v30;
        v4 = (unsigned __int64 *)&v29;
        *v11 = &v29;
        *v12 = v11;
        v30 = (_QWORD **)(v7 + 120);
        *(_DWORD *)(v7 + 200) |= 0x10u;
      }
    }
    v6 = (_QWORD *)*v6;
  }
  v8 = SGDGetUserSessionState(v4);
  *(_QWORD *)(v8 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 240), 0);
  KeLeaveCriticalRegion();
  v9 = v29;
  while ( 1 )
  {
    result = &v29;
    if ( v9 == &v29 )
    {
      return result;
    }
    v13 = (unsigned __int64 **)(v9 + 27);
    v14 = v9;
    v15 = (unsigned __int64 *)v9[27];
    v16 = (const struct RIMDEV *)(v9 - 15);
    RIMLockExclusive(v15 + 13);
    v17 = (_QWORD *)*v9;
    v9 = v17;
    if ( (_QWORD *)v17[1] != v14 )
    {
      goto LABEL_48;
    }
    v18 = (_QWORD *)v14[1];
    if ( (_QWORD *)*v18 != v14 )
    {
      goto LABEL_48;
    }
    *v18 = v17;
    v19 = (__int64 *)(v15 + 53);
    v17[1] = v18;
    v14[1] = v14;
    *v14 = v14;
    while ( 1 )
    {
      v20 = *v19;
      if ( !*v19 )
      {
        break;
      }
      if ( (const struct RIMDEV *)v20 == v16 )
      {
        if ( v14[16] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1033);
        }
        *v19 = *(v14 - 10);
        break;
      }
      v19 = (__int64 *)(v20 + 40);
    }
    if ( (v14[8] & 0x200) != 0 )
    {
      v21 = v14 - 2;
      if ( (_QWORD *)*v21 == v21 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1042);
      }
      v22 = (_QWORD *)*v21;
      if ( *(_QWORD **)(*v21 + 8LL) != v21 )
      {
        goto LABEL_48;
      }
      v23 = (_QWORD *)v21[1];
      if ( (_QWORD *)*v23 != v21 )
      {
        goto LABEL_48;
      }
      *v23 = v22;
      v22[1] = v23;
      v21[1] = v21;
      *v21 = v21;
      *((_DWORD *)v14 + 16) &= ~0x200u;
      InputTraceLogging::RIM::ResumeDevice(v16);
    }
    if ( (*((_DWORD *)v14 + 20) & 0x80u) != 0 )
    {
      v24 = (_QWORD *)(v14[44] + 912LL);
      v25 = *v24;
      if ( *(_QWORD **)(*v24 + 8LL) != v24 )
      {
        goto LABEL_48;
      }
      v26 = *(_QWORD **)(v14[44] + 920LL);
      if ( (_QWORD *)*v26 != v24 )
      {
        goto LABEL_48;
      }
      *v26 = v25;
      *(_QWORD *)(v25 + 8) = v26;
      v24[1] = v24;
      *v24 = v24;
    }
    RIMRemoveHoldingFrame((__int64)v15, (__int64)v16);
    v15[14] = 0LL;
    ExReleasePushLockExclusiveEx(v15 + 13, 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v15);
    RIMLockExclusive(Object + 13);
    if ( ObReferenceObjectByPointer(Object, 3u, ExRawInputManagerObjectType, 1) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1069);
    }
    *v13 = Object;
    *(v14 - 10) = Object[53];
    Object[53] = (unsigned __int64)v16;
    if ( Object[104] || *((_DWORD *)Object + 264) )
    {
      *((_DWORD *)v14 + 16) = v14[8] & 0xFC27FFFF | 0x80000;
    }
    if ( (*((_DWORD *)v14 + 20) & 0x80u) != 0 )
    {
      v27 = (PVOID *)Object[55];
      v28 = (_QWORD *)(v14[44] + 912LL);
      if ( *v27 != Object + 54 )
      {
        goto LABEL_48;
      }
      *v28 = Object + 54;
      v28[1] = v27;
      *v27 = v28;
      Object[55] = (unsigned __int64)v28;
    }
    Object[14] = 0LL;
    ExReleasePushLockExclusiveEx(Object + 13, 0);
    KeLeaveCriticalRegion();
  }
}
