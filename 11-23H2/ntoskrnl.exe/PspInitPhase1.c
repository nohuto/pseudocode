/*
 * XREFs of PspInitPhase1
 * Callers:
 *     Phase1InitializationDiscard
 *     PsInitSystem
 * Callees:
 *     KeBugCheck
 *     ObInsertObject
 *     ObReferenceObjectByHandle
 *     PsCreateMinimalProcess
 *     PspInitializeBackgroundActivityModeratorCallouts
 *     PspInitializeCpuPartitionsPhase1
 *     PspInitializeDesktopActivityModeratorCallouts
 *     PspInitializeHwTraceCallouts
 *     PspInitializeMMCSSCallouts
 *     PspInitializeNetRateControl
 *     PspInitializeOctagonExtensionHost
 *     PspInitializeSecExtensionHost
 *     strcpy_s
 *     VslRegisterSecureSystemProcess
 */

bool PspInitPhase1()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool result; // al
  NTSTATUS v15; // eax
  HANDLE v16; // [rsp+70h] [rbp+8h] BYREF
  PVOID Object; // [rsp+78h] [rbp+10h] BYREF

  if ( ObInsertObject(PspSystemPartition, 0LL, 0x1F0003u, 0, 0LL, &PspSystemPartitionHandle) < 0
    || PspInitializeCpuPartitionsPhase1() < 0 )
  {
    KeBugCheck(0x60u);
  }
  result = 0;
  if ( PspInitializeNetRateControl(v1, v0) )
  {
    if ( (int)PspInitializeBackgroundActivityModeratorCallouts(v3, v2) >= 0
      && (int)PspInitializeDesktopActivityModeratorCallouts(v5, v4) >= 0
      && (int)PspInitializeMMCSSCallouts(v7, v6) >= 0
      && (int)PspInitializeHwTraceCallouts(v9, v8) >= 0
      && (int)PspInitializeOctagonExtensionHost(v11, v10) >= 0
      && (int)PspInitializeSecExtensionHost(v13, v12) >= 0 )
    {
      if ( !VslVsmEnabled )
      {
        return 1;
      }
      v16 = 0LL;
      if ( (int)PsCreateMinimalProcess(
                  (__int64)PsInitialSystemProcess,
                  0LL,
                  0LL,
                  BYTE2(PsInitialSystemProcess[2].Header.WaitListHead.Flink),
                  0LL,
                  0,
                  0,
                  0LL,
                  0LL,
                  0LL,
                  &v16) >= 0 )
      {
        Object = 0LL;
        v15 = ObReferenceObjectByHandle(v16, 0, (POBJECT_TYPE)PsProcessType, 0, &Object, 0LL);
        PsSecureSystemProcess = (ULONG_PTR)Object;
        if ( v15 >= 0 )
        {
          strcpy_s((char *)Object + 1448, 0xFuLL, "Secure System");
          if ( (int)VslRegisterSecureSystemProcess() >= 0 )
          {
            return 1;
          }
        }
      }
    }
  }
  return result;
}
