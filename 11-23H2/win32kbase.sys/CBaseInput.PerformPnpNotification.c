/*
 * XREFs of ?PerformPnpNotification@CBaseInput@@AEAAXPEBU_DevicePnpNotification@@@Z
 * Callers:
 *     ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 * Callees:
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     ?ForwardPnpNotificationToISM@CBaseInput@@CAXW4_KnownRIMDeviceKind@@PEBUDEVICEINFO@@QEAXK@Z
 *     _guard_dispatch_icall_nop
 *     GetKnownRIMDeviceKind
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetThreadWin32Thread
 */

void __fastcall CBaseInput::PerformPnpNotification(CBaseInput *this, const struct _DevicePnpNotification *a2)
{
  _QWORD *v4; // rdi
  unsigned __int64 *v5; // rbx
  int KnownRIMDeviceKind; // eax
  __int64 v7; // r10

  if ( !W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1962);
  }
  v4 = gpInputThread;
  v5 = gpInputThread + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v5, 0);
  LODWORD(v4) = *((_DWORD *)v4 + 6);
  ExReleasePushLockSharedEx(v5, 0);
  KeLeaveCriticalRegion();
  if ( (_DWORD)v4 == 2 && (unsigned int)(*((_DWORD *)a2 + 5) - 2) <= 1 )
  {
    if ( !CBaseInput::ExecutingOnSensorHostingThread(this)
      && (KeGetCurrentThread() != gpIVThread || (*(_DWORD *)(*(_QWORD *)a2 + 184LL) & 0x40) == 0) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1994);
    }
    KnownRIMDeviceKind = GetKnownRIMDeviceKind(*(_QWORD *)a2);
    CBaseInput::ForwardPnpNotificationToISM(KnownRIMDeviceKind, v7, *((_QWORD *)a2 + 1), *((_DWORD *)a2 + 5));
  }
  if ( qword_1C028E610 && (int)qword_1C028E610() >= 0 )
  {
    if ( qword_1C028E618 )
    {
      qword_1C028E618(a2);
    }
  }
}
