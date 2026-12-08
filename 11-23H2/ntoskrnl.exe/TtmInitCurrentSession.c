/*
 * XREFs of TtmInitCurrentSession
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PoRegisterPowerSettingCallback
 *     PsGetProcessSessionIdEx
 *     TtmiCreateTerminal
 *     TtmiLogError
 *     TtmiLogInitCurrentSessionStart
 *     TtmiLogInitCurrentSessionStop
 *     TtmiLogSessionDeviceAssignmentPolicySet
 *     TtmiUpdateActiveTerminalCount
 */

__int64 TtmInitCurrentSession()
{
  int ProcessSessionId; // eax
  struct _KTHREAD *CurrentThread; // rcx
  int v2; // edi
  unsigned int v3; // edi
  int v4; // edx
  _DWORD *Pool2; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax
  int v8; // eax
  char v10; // [rsp+40h] [rbp+8h] BYREF

  TtmiLogInitCurrentSessionStart();
  ProcessSessionId = PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
  CurrentThread = KeGetCurrentThread();
  v2 = ProcessSessionId;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&TtmpSessionLock, 1u);
  if ( TtmpSession )
  {
    v3 = -1073741637;
    v4 = 1208;
LABEL_3:
    TtmiLogError("TtmInitCurrentSession", v4, -1, v3);
    goto LABEL_13;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x120uLL, 'SmtT');
  v6 = (__int64)Pool2;
  if ( !Pool2 )
  {
    v3 = -1073741670;
    v4 = 1217;
    goto LABEL_3;
  }
  Pool2[2] = 1;
  *Pool2 = v2;
  v7 = Pool2 + 10;
  v7[1] = v7;
  *v7 = v7;
  *(_QWORD *)(v6 + 88) = v6 + 80;
  *(_QWORD *)(v6 + 80) = v6 + 80;
  *(_QWORD *)(v6 + 64) = v6 + 72;
  *(_DWORD *)(v6 + 56) = 32;
  *(_DWORD *)(v6 + 112) = 0;
  *(_DWORD *)(v6 + 116) = 0;
  *(_QWORD *)(v6 + 104) = v6 + 96;
  *(_QWORD *)(v6 + 96) = v6 + 96;
  *(_QWORD *)(v6 + 136) = v6 + 128;
  *(_QWORD *)(v6 + 128) = v6 + 128;
  *(_QWORD *)(v6 + 152) = v6 + 144;
  *(_QWORD *)(v6 + 144) = v6 + 144;
  *(_QWORD *)(v6 + 168) = v6 + 160;
  *(_QWORD *)(v6 + 160) = v6 + 160;
  *(_QWORD *)(v6 + 184) = v6 + 176;
  *(_QWORD *)(v6 + 176) = v6 + 176;
  *(_DWORD *)(v6 + 4) |= 0x800u;
  *(_DWORD *)(v6 + 120) = 1;
  TtmiLogSessionDeviceAssignmentPolicySet(1);
  *(_DWORD *)(v6 + 224) = 0;
  *(_QWORD *)(v6 + 192) = 0LL;
  *(_QWORD *)(v6 + 208) = TtmpSessionWorker;
  *(_QWORD *)(v6 + 216) = v6;
  *(_DWORD *)(v6 + 4) |= 8u;
  *(_DWORD *)(v6 + 76) = 1;
  v8 = TtmiCreateTerminal(v6, 0x1F0003u, 0, (HANDLE *)(v6 + 24), &v10, (_QWORD *)(v6 + 32));
  v3 = v8;
  if ( v8 >= 0 )
  {
    TtmiUpdateActiveTerminalCount((_DWORD *)v6, 0, 0);
    *(_BYTE *)(v6 + 240) = 1;
    if ( PoRegisterPowerSettingCallback(
           0LL,
           &GUID_VIDEO_DIM_TIMEOUT,
           (PPOWER_SETTING_CALLBACK)TtmpTerminal0PowerSettingCallback,
           (PVOID)v6,
           (PVOID *)(v6 + 248)) >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    }
    if ( PoRegisterPowerSettingCallback(
           0LL,
           &GUID_CONSOLE_VIDEO_TIMEOUT,
           (PPOWER_SETTING_CALLBACK)TtmpTerminal0PowerSettingCallback,
           (PVOID)v6,
           (PVOID *)(v6 + 256)) >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    }
    *(_DWORD *)(v6 + 272) = 0;
    *(_QWORD *)(v6 + 280) = 0LL;
    *(_DWORD *)(v6 + 276) = 0;
    v3 = 0;
    TtmpSession = v6;
  }
  else
  {
    TtmiLogError("TtmInitCurrentSession", 1290, v8, v8);
    ExFreePoolWithTag((PVOID)v6, 'SmtT');
  }
LABEL_13:
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  TtmiLogInitCurrentSessionStop(v3);
  return v3;
}
