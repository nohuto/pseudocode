/*
 * XREFs of InputUnInitialize
 * Callers:
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 *     isInputVirtualizationEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UnInitializeInputComponents
 */

void InputUnInitialize()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rdi
  void (**v4)(void); // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdi
  _QWORD *v9; // rbx
  char v10; // [rsp+38h] [rbp+10h] BYREF

  if ( gbInputInitialized )
  {
    ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)&v10, 1);
    UnInitializeInputComponents(v0);
    if ( isInputVirtualizationEnabled(v1) )
    {
      if ( gpfnIVUninitialize )
      {
        gpfnIVUninitialize();
      }
      if ( ghModwin32kns && *((_QWORD *)ghModwin32kns + 3) )
      {
        ZwSetSystemInformation(SystemUnloadGdiDriverInformation, (char *)ghModwin32kns + 24, 8uLL);
      }
    }
    v3 = 3LL;
    v4 = (void (**)(void))(SGDGetUserSessionState(v2) + 3288);
    do
    {
      (*v4)();
      v4 += 6;
      --v3;
    }
    while ( v3 );
    *(_BYTE *)(SGDGetUserSessionState(v5) + 3256) = 0;
    v8 = 2LL;
    if ( *(_QWORD *)(SGDGetUserSessionState(v6) + 3240) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 28);
    }
    v9 = (_QWORD *)(SGDGetUserSessionState(v7) + 16008);
    do
    {
      if ( *v9 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 16LL))(*v9, 1LL);
      }
      *v9 = 0LL;
      v9 += 3;
      --v8;
    }
    while ( v8 );
    ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v10);
  }
}
