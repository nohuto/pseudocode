/*
 * XREFs of CiNdisThrottle
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_d
 */

void __fastcall CiNdisThrottle(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  NTSTATUS v2; // ebx
  bool v3; // di
  int v4; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _QWORD InputBuffer[2]; // [rsp+60h] [rbp-28h] BYREF

  InputBuffer[0] = 1048577LL;
  InputBuffer[1] = -1LL;
  IoStatusBlock = 0LL;
  v2 = 0;
  ExAcquirePushLockExclusiveEx(&CiThreadCountLock, 0);
  unk_1C0007118 = KeGetCurrentThread();
  v3 = CiScheduledThreadCount != 0;
  if ( (CiScheduledThreadCount != 0) != CiNdisThrottledDown )
  {
    v4 = -1;
    if ( CiScheduledThreadCount )
    {
      v4 = CiNetworkThrottlingIndex;
    }
    HIDWORD(InputBuffer[0]) = v4;
    v2 = ZwDeviceIoControlFile(CiNdisDeviceHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x170040u, InputBuffer, 0x10u, 0LL, 0);
    if ( v2 >= 0 )
    {
      CiNdisThrottledDown = v3;
    }
  }
  CiNdisThrottleInProgress = 0;
  unk_1C0007118 = 0LL;
  ExReleasePushLockExclusiveEx(&CiThreadCountLock, 0);
  ExUnblockOnAddressPushLockEx((__int64)&CiNdisThrottleInProgressPushLock, 0LL);
  if ( v2 < 0 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_e2f4953190a73afb025a7648d175ba7a_Traceguids, v2);
  }
}
