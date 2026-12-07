/*
 * XREFs of rimAbIsPointInGlobalPenDeadzone
 * Callers:
 *     rimAbIsPointerSuppressedByGlobalPenDeadzone
 *     rimAbUpdateDeadzonesAndResurrectContacts
 * Callees:
 *     ?IsInDeadzone@RIMDeadzone@@QEAAHAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@01W4tagHANDEDNESS@@@Z
 *     ApiSetGetUserHandedness
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

__int64 __fastcall rimAbIsPointInGlobalPenDeadzone(
        __int64 a1,
        const struct DEVICE_OUTPUT_CONFIG *a2,
        const struct tagPOINTER_INFO *a3)
{
  unsigned int v4; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  enum tagHANDEDNESS UserHandedness; // ebx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax

  v4 = 0;
  if ( !*(_DWORD *)(SGDGetUserSessionState(a1) + 436) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 77);
  }
  if ( *(_DWORD *)(a1 + 492) )
  {
    v8 = SGDGetUserSessionState(v7);
    RIMLockExclusive((PULONG_PTR)(v8 + 224));
    if ( *(_DWORD *)(SGDGetUserSessionState(v9) + 436) == 1 )
    {
      v4 = 1;
    }
    else if ( *(_QWORD *)(SGDGetUserSessionState(v10) + 448) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(SGDGetUserSessionState(v10) + 448) + 8LL) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 90);
      }
      UserHandedness = (unsigned int)ApiSetGetUserHandedness();
      v13 = SGDGetUserSessionState(v12);
      v4 = RIMDeadzone::IsInDeadzone(
             *(RIMDeadzone **)(v13 + 448),
             a2,
             a3,
             (const struct DEVICE_OUTPUT_CONFIG *)(a1 + 496),
             (const struct tagPOINTER_INFO *)(a1 + 608),
             UserHandedness);
    }
    v14 = SGDGetUserSessionState(v10);
    *(_QWORD *)(v14 + 232) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v14 + 224), 0);
    KeLeaveCriticalRegion();
  }
  return v4;
}
