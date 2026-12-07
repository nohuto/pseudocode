/*
 * XREFs of PopTransitionToSleep
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryPerformanceCounter
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     MmDuplicateMemory
 *     MmEmptyAllWorkingSets
 *     MmFlushAllPagesEx
 *     MmTrimFilePagesFromWorkingSets
 *     PopDiagTraceEventNoPayload
 *     PopEnlargeHiberFile
 *     PopInvokeSystemStateHandler
 */

LONG __fastcall PopTransitionToSleep(_KEVENT *a1)
{
  int Lock; // esi
  LONG v3; // eax
  LONG v4; // ebx
  int v5; // eax
  bool v6; // cl
  char v7; // r14
  char v8; // r15
  unsigned int v9; // r12d
  int v10; // eax
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  bool v15; // [rsp+90h] [rbp+30h] BYREF

  Lock = a1[3].Header.Lock;
  v14 = 0LL;
  v15 = 0;
  v12 = 0LL;
  v13 = 0LL;
  qword_140C3CED0 = (__int64)KeGetCurrentThread();
  if ( Lock != 3 && Lock != 6 )
  {
    KeSetEvent(a1, 0, 1u);
    KeWaitForSingleObject(&a1[1], Executive, 0, 0, 0LL);
    v3 = PopInvokeSystemStateHandler(Lock, qword_140C3D140);
LABEL_21:
    v4 = v3;
    goto LABEL_22;
  }
  if ( (PopSimulateHiberBugcheck & 0x20) == 0 )
  {
    v5 = PopEnlargeHiberFile(&v15);
    v6 = v15;
    LODWORD(v14) = 16;
    *(_QWORD *)&v12 = xHalPciEarlyRestore;
    if ( v5 < 0 )
    {
      v6 = 1;
    }
    *((_QWORD *)&v13 + 1) = 0LL;
    v7 = 0;
    *((_QWORD *)&v12 + 1) = PopEndMirroring;
    v8 = 0;
    *(_QWORD *)&v13 = PopMirrorPhysicalMemory;
    v9 = 60;
    if ( v6 )
    {
      MmEmptyAllWorkingSets();
      v8 = 1;
      v10 = v14 | 1;
    }
    else if ( (dword_140C3D10C & 0x20) != 0 && PopEnableMinimalHiberFile || PopForceMinimalHiberFile )
    {
      MmEmptyAllWorkingSets();
      v8 = 1;
      v10 = v14 | 4;
    }
    else
    {
      if ( Lock == 6 )
      {
        MmTrimFilePagesFromWorkingSets();
        v10 = v14 | 1;
LABEL_18:
        LODWORD(v14) = v10;
        byte_140C3E75C = v7;
        byte_140C3E75D = v8;
        dword_140C3E758 = v10;
        PopDiagTraceEventNoPayload(&POP_ETW_EVENT_FLUSHALLPAGES);
        if ( v7 )
        {
          MmFlushAllPagesEx(v8, v9);
        }
        PopDiagTraceEventNoPayload(&POP_ETW_EVENT_FLUSHALLPAGES_END);
        PopHibernatePowerStateHandlerType = Lock;
        PopSleeperHandoff = a1;
        v3 = MmDuplicateMemory((__int64)&v12);
        PopSleeperHandoff = 0LL;
        PopHibernatePowerStateHandlerType = 7;
        goto LABEL_21;
      }
      v10 = 20;
      v9 = 8;
    }
    v7 = 1;
    goto LABEL_18;
  }
  KeSetEvent(a1, 0, 1u);
  KeWaitForSingleObject(&a1[1], Executive, 0, 0, 0LL);
  v4 = 0;
LABEL_22:
  qword_140C3D480 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140C394B0;
  a1[3].Header.SignalState = v4;
  return KeSetEvent(a1 + 2, 0, 0);
}
