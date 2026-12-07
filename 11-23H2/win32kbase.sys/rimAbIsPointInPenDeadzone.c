/*
 * XREFs of rimAbIsPointInPenDeadzone
 * Callers:
 *     ?SuppressDeadzoneContactsInFrameAndGetNext@CTouchProcessor@@QEAAPEAXPEAXAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@@Z
 *     rimAbIsPointerSuppressedByPointer
 *     RIMIsPointInPenDeadzone
 * Callees:
 *     ?IsInDeadzone@RIMDeadzone@@QEAAHAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@01W4tagHANDEDNESS@@@Z
 *     ApiSetGetUserHandedness
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

__int64 __fastcall rimAbIsPointInPenDeadzone(
        struct DEVICE_OUTPUT_CONFIG *a1,
        struct tagPOINTER_INFO *a2,
        struct DEVICE_OUTPUT_CONFIG *a3,
        struct tagPOINTER_INFO *a4)
{
  unsigned int v5; // ebx
  __int64 v9; // rcx
  int v10; // r11d
  int v11; // r11d
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  RIMDeadzone *v16; // rbx
  enum tagHANDEDNESS UserHandedness; // eax
  __int64 v18; // rax

  v5 = 0;
  v10 = *(_DWORD *)(SGDGetUserSessionState(a1) + 436);
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( (unsigned int)(v11 - 1) <= 1 )
      {
        v12 = SGDGetUserSessionState(v9);
        RIMLockExclusive((PULONG_PTR)(v12 + 224));
        if ( *(_QWORD *)(SGDGetUserSessionState(v13) + 448) )
        {
          v15 = *(_QWORD *)(SGDGetUserSessionState(v14) + 448);
          if ( *(_DWORD *)(v15 + 8) != 1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 39);
          }
          v16 = *(RIMDeadzone **)(SGDGetUserSessionState(v15) + 448);
          UserHandedness = (unsigned int)ApiSetGetUserHandedness();
          v5 = RIMDeadzone::IsInDeadzone(v16, a1, a2, a3, a4, UserHandedness);
        }
        v18 = SGDGetUserSessionState(v14);
        *(_QWORD *)(v18 + 232) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 224), 0);
        KeLeaveCriticalRegion();
      }
    }
    else
    {
      return 1;
    }
  }
  return v5;
}
