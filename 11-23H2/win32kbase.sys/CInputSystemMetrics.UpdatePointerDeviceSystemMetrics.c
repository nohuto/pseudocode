/*
 * XREFs of ?UpdatePointerDeviceSystemMetrics@CInputSystemMetrics@@QEAAXPEBUDEVICEINFO@@_N@Z
 * Callers:
 *     ?OnRIMDeviceCreated@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     UpdatePointerDeviceSystemMetrics
 * Callees:
 *     ??0CInpLockSharedIfNeeded@@QEAA@AEAUCInpPushLock@@@Z
 *     ?GetHardwareType@CInputSystemMetrics@@AEBAKPEBUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?WritePointerDevicePresenceKey@CInputSystemMetrics@@AEBAXK@Z
 *     ?WriteSystemMetricsKey@CInputSystemMetrics@@AEBAXKW4tagHPD_REGISTRY_HIVE@@@Z
 *     IsPublicPointerDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CInputSystemMetrics::UpdatePointerDeviceSystemMetrics(
        CInputSystemMetrics *this,
        const struct DEVICEINFO *a2)
{
  int *v2; // r14
  CInputSystemMetrics *v4; // rcx
  char v5; // r8
  int v6; // edi
  unsigned int v7; // esi
  __int64 v8; // rbx
  int HardwareType; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 i; // rbp
  __int64 v14; // rbx
  int v15; // ebx
  int v16; // ebx
  __int64 v17; // rcx
  PULONG_PTR PushLock; // [rsp+20h] [rbp-28h] BYREF
  char v19; // [rsp+28h] [rbp-20h]

  v2 = (int *)gpInputSystemMetrics;
  if ( IsPublicPointerDevice((__int64)a2) )
  {
    v6 = 0;
    v7 = 0;
    if ( v5 )
    {
      v8 = *((_QWORD *)a2 + 59);
      HardwareType = CInputSystemMetrics::GetHardwareType(v4, (const struct tagHID_POINTER_DEVICE_INFO *)v8);
      v7 = v2[2];
      v10 = *(unsigned int *)(v8 + 768);
      v6 = v2[1] | HardwareType;
      if ( v7 <= (unsigned int)v10 )
      {
        v7 = *(_DWORD *)(v8 + 768);
      }
    }
    else
    {
      v11 = SGDGetUserSessionState(v4);
      CInpLockSharedIfNeeded::CInpLockSharedIfNeeded(
        (CInpLockSharedIfNeeded *)&PushLock,
        *(struct CInpPushLock **)(*(_QWORD *)(v11 + 16840) + 1256LL));
      v10 = *(_QWORD *)(SGDGetUserSessionState(v12) + 16840);
      for ( i = **(_QWORD **)(v10 + 1264); i; i = *(_QWORD *)(i + 56) )
      {
        if ( IsPublicPointerDevice(i) && (*(_DWORD *)(i + 184) & 0x400) == 0 )
        {
          v14 = *(_QWORD *)(i + 472);
          v6 |= CInputSystemMetrics::GetHardwareType(
                  (CInputSystemMetrics *)v10,
                  (const struct tagHID_POINTER_DEVICE_INFO *)v14);
          if ( v7 <= *(_DWORD *)(v14 + 768) )
          {
            v7 = *(_DWORD *)(v14 + 768);
          }
        }
      }
      if ( !v19 )
      {
        ExReleasePushLockSharedEx(PushLock, 0);
        KeLeaveCriticalRegion();
      }
    }
    if ( (v6 & 0xFFFFFF30) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 157);
    }
    v15 = v7;
    if ( v7 > 0xFFFF )
    {
      v15 = 0xFFFF;
    }
    v16 = v6 & 0xCF | (v15 << 8);
    if ( v16 != *v2 )
    {
      CInputSystemMetrics::WriteSystemMetricsKey(v10, v16, 0);
      CInputSystemMetrics::WriteSystemMetricsKey(v17, v16, 1);
      *v2 = v16;
    }
    if ( v6 != v2[1] )
    {
      CInputSystemMetrics::WritePointerDevicePresenceKey((CInputSystemMetrics *)v10, v6);
      v2[1] = v6;
    }
    v2[2] = v7;
  }
}
