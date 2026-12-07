/*
 * XREFs of InputInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ?DeviceAcceleratorInitialize@@YAJXZ
 *     ?Initialize@CTouchProcessor@@SAJXZ
 *     ?InitializeInputGlobals@@YAJXZ
 *     ?ivrInitAllwin32knsDelayLoads@@YAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     InitializeInputComponents
 *     IsGetInputSensorThreadingModelSupported
 *     ivrLoadImage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ShouldEnableInputVirtualization
 */

__int64 InputInitialize()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // esi
  __int64 (**v7)(void); // rbx
  __int64 v8; // rax
  unsigned int v9; // ebp
  int v10; // edi
  __int64 v11; // rcx
  void *v12; // rcx
  int *v13; // rax
  char v15; // [rsp+78h] [rbp+20h] BYREF

  ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)&v15, 1);
  gbInputInitialized = 1;
  v2 = InitializeInputGlobals(v0);
  if ( v2 >= 0 )
  {
    v3 = SGDGetUserSessionState(v1);
    *(_QWORD *)(v3 + 3232) = 0LL;
    *(_QWORD *)(v3 + 3240) = 0LL;
    *(_BYTE *)(SGDGetUserSessionState(v4) + 3256) = 1;
    v6 = 0;
    v7 = (__int64 (**)(void))(SGDGetUserSessionState(v5) + 3312);
    do
    {
      if ( v6 != *(_DWORD *)v7 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 70);
      }
      v8 = (*(v7 - 4))();
      *(v7 - 1) = (__int64 (*)(void))v8;
      if ( !v8 )
      {
        v2 = -1073741823;
        goto LABEL_24;
      }
      v9 = *(_DWORD *)v7;
      v10 = 0;
      if ( (int)IsGetInputSensorThreadingModelSupported() < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1356);
      }
      if ( (int)IsGetInputSensorThreadingModelSupported() >= 0 && qword_1C028E5C8 )
      {
        v10 = qword_1C028E5C8(v9);
      }
      *((_DWORD *)v7 - 4) = v10;
      if ( !v10 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 82);
      }
      ++v6;
      v7 += 6;
    }
    while ( v6 < 3 );
    v2 = CTouchProcessor::Initialize(v11);
    if ( v2 >= 0 )
    {
      v2 = DeviceAcceleratorInitialize((__int64)v12);
      if ( v2 >= 0 )
      {
        if ( ShouldEnableInputVirtualization((__int64)v12) )
        {
          v13 = (int *)SGDGetUserSessionState(v12);
          gbInputVirtualizationEnabled = 1;
          gInputVirtualizationSessionId = *v13;
          ghModwin32kns = ivrLoadImage();
          if ( ghModwin32kns )
          {
            ivrInitAllwin32knsDelayLoads(v12);
            if ( gpfnIVInitialize )
            {
              v2 = gpfnIVInitialize(&gbRootPartition);
            }
            else
            {
              v2 = -1073741637;
            }
          }
          else
          {
            v2 = -1073741204;
          }
        }
      }
    }
    InitializeInputComponents((__int64)v12);
  }
LABEL_24:
  ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v15);
  return (unsigned int)v2;
}
