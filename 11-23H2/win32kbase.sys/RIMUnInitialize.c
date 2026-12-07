/*
 * XREFs of RIMUnInitialize
 * Callers:
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?dumpLeaks@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMUnInitialize(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  _QWORD *v3; // rdx
  struct _LIST_ENTRY *v4; // rax
  __int64 v5; // rcx
  struct _LIST_ENTRY *v6; // rax
  char *v7; // rdx
  __int64 v8; // rcx
  struct _LIST_ENTRY *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax

  if ( *(_BYTE *)(SGDGetUserSessionState(a1) + 352) )
  {
    if ( *(_QWORD *)(SGDGetUserSessionState(v1) + 88) )
    {
      v3 = (_QWORD *)(*(_QWORD *)(SGDGetUserSessionState(v2) + 88) + 24LL);
      if ( *v3 )
      {
        ZwSetSystemInformation(SystemUnloadGdiDriverInformation, v3, 8uLL);
      }
    }
    v4 = (struct _LIST_ENTRY *)SGDGetUserSessionState(v2);
    dumpLeaks(v4 + 19, "RIMObj leaks");
    v6 = (struct _LIST_ENTRY *)SGDGetUserSessionState(v5);
    dumpRimDevLeaksAndCleanup(v6 + 20, v7);
    v9 = (struct _LIST_ENTRY *)SGDGetUserSessionState(v8);
    dumpLeaks(v9 + 21, "RIMInputObserver leaks");
    v11 = SGDGetUserSessionState(v10);
    if ( *(_QWORD *)(v11 + 376) != v11 + 376 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 325);
    }
    v13 = SGDGetUserSessionState(v12);
    if ( *(_QWORD *)(v13 + 392) != v13 + 392 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 326);
    }
    v15 = SGDGetUserSessionState(v14);
    if ( *(_QWORD *)(v15 + 408) != v15 + 408 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 327);
    }
  }
  return 0LL;
}
