/*
 * XREFs of PopUpdateSystemIdleContext
 * Callers:
 *     PopInitSIdle
 * Callees:
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     memset
 *     PopAcquireAdaptiveLock
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceSystemIdleContextUpdate
 *     PopFilterCapabilities
 *     PopIdleArmAoAcDozeS4Timer
 *     PopIdleCancelAoAcDozeS4Timer
 *     PopIsDozeSupported
 *     PopPulseSystemIdleEvent
 *     PopReleaseAdaptiveLock
 *     PopReleaseRwLock
 */

void __fastcall PopUpdateSystemIdleContext(int a1)
{
  char v2; // di
  int v3; // ebp
  char v4; // bl
  int v5; // r14d
  int v6; // edi
  int v7; // ecx
  int v8; // ebx
  int v9; // r9d
  _BYTE v10[80]; // [rsp+30h] [rbp-68h] BYREF

  memset(v10, 0, 0x4CuLL);
  if ( !PopPlatformAoAc )
  {
    Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage();
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemIdleLock);
  v2 = 0;
  if ( (PopFullWake & 3) == 0 )
  {
    goto LABEL_7;
  }
  PopAcquireAdaptiveLock(1);
  if ( PopAdaptiveBootContext && (qword_140D53290 & 8) != 0 )
  {
    PopReleaseAdaptiveLock();
LABEL_7:
    v2 = 1;
    goto LABEL_8;
  }
  PopReleaseAdaptiveLock();
LABEL_8:
  v3 = PopSystemIdleContext;
  v4 = 0;
  v5 = dword_140C09804;
  if ( (PopSimulate & 0x1000000) == 0 )
  {
    v4 = v2;
  }
  v6 = 0;
  PopFilterCapabilities(&PopCapabilities, (__int64)v10);
  if ( v4 )
  {
    v6 = dword_140C3D8C0;
    if ( dword_140C3D8C0 )
    {
      v8 = 4;
      goto LABEL_27;
    }
    v6 = 0;
    goto LABEL_26;
  }
  v7 = *((_DWORD *)PopPolicy + 15);
  if ( PopPlatformAoAc )
  {
    if ( v7 )
    {
      v6 = *((_DWORD *)PopPolicy + 15);
      v8 = 1;
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  if ( !v7 || !v10[3] && !v10[4] && !v10[5] )
  {
    if ( *((_DWORD *)PopPolicy + 22) && PopIsDozeSupported(v10) )
    {
      v6 = v9;
      v8 = 3;
      goto LABEL_27;
    }
LABEL_26:
    v8 = 5;
    goto LABEL_27;
  }
  v6 = *((_DWORD *)PopPolicy + 15);
  v8 = 2;
LABEL_27:
  if ( a1 == 1 || a1 == 4 )
  {
    PopPulseSystemIdleEvent(3u);
  }
  if ( a1 == 3 )
  {
    PopIdleCancelAoAcDozeS4Timer(6);
    if ( byte_140C3CD91 )
    {
      PopIdleArmAoAcDozeS4Timer();
    }
  }
  PopSystemIdleContext = v8;
  dword_140C09804 = v6;
  qword_140C09930 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  dword_140C09938 = a1;
  dword_140C0993C = v3;
  dword_140C09940 = v5;
  PopDiagTraceSystemIdleContextUpdate(a1, v3, v5, v8, v6);
  PopReleaseRwLock(&PopSystemIdleLock);
}
