/*
 * XREFs of DpiFdoHandleStopDevice
 * Callers:
 *     DpiFdoHandleRemoveDevice
 *     DpiFdoHandleSurpriseRemoval
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?NotifyAdapterRemoval@DXGGLOBAL@@QEAAXXZ
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 *     __security_check_cookie
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiEnableMsBddFallbackDriver
 *     DpiFdoCloseDeviceFileObject
 *     DpiFdoStopAdapter
 *     DpiFdoStopMiracastSession
 *     DpiLdaStopAllAdaptersInChain
 *     DpiPnpEnableVga
 *     DpiRequestIoPowerState
 *     DxgkCompletePnPTransition
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastQueryMiracastSupportInternal
 *     DxgkStartPnPTransition
 *     memset
 */

__int64 __fastcall DpiFdoHandleStopDevice(struct _DEVICE_OBJECT *a1, PIRP Irp)
{
  PVOID v4; // rdi
  NTSTATUS v5; // r15d
  struct _PNP_TRANS_TOKEN *started; // r14
  char v7; // r12
  PVOID DeviceExtension; // rbx
  __int64 v9; // r8
  __int64 v10; // rax
  DXGADAPTER *v11; // rcx
  DXGGLOBAL *Global; // rax
  void *v13; // rcx
  int v14; // eax
  char v15; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v17; // rcx
  LARGE_INTEGER v19[2]; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v20[10]; // [rsp+60h] [rbp-98h] BYREF

  memset(v20, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v20[1]);
  v4 = 0LL;
  v5 = 0;
  started = 0LL;
  v7 = 0;
  DeviceExtension = a1->DeviceExtension;
  v20[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v20[3]) = 5;
  LOBYTE(v20[6]) = -1;
  v19[0].QuadPart = -300000000LL;
  DpiFdoStopMiracastSession((__int64)a1, 1, v19, 0x82u);
  KeEnterCriticalRegion();
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
  }
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  if ( !*((_DWORD *)DeviceExtension + 126) || *((_BYTE *)DeviceExtension + 508) )
  {
    if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
    {
      v4 = DeviceExtension;
    }
  }
  else
  {
    v10 = *((_QWORD *)DeviceExtension + 341);
    if ( v10 )
    {
      v4 = *(PVOID *)(v10 + 64);
    }
  }
  if ( *((_DWORD *)DeviceExtension + 60) == 2 )
  {
    v7 = 1;
    if ( (unsigned int)(*((_DWORD *)DeviceExtension + 59) - 5) <= 1 )
    {
      started = (struct _PNP_TRANS_TOKEN *)DxgkStartPnPTransition(0LL, 0x200000000LL);
      if ( !started )
      {
        WdLogSingleEntry1(6LL, -1073741670LL);
      }
    }
  }
  if ( *((_DWORD *)DeviceExtension + 59) == 6 && v4 )
  {
    if ( *((_BYTE *)v4 + 480) )
    {
      if ( *((_DWORD *)v4 + 1000) != 3 )
      {
        v11 = (DXGADAPTER *)*((_QWORD *)v4 + 489);
        if ( v11 )
        {
          if ( *((_DWORD *)v11 + 50) != 2 && *((_DWORD *)v11 + 50) != 4 )
          {
            DXGADAPTER::Stop(v11, 0, 0);
          }
          Global = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::NotifyAdapterRemoval(Global);
          *((_DWORD *)v4 + 1000) = 3;
        }
      }
    }
    else
    {
      DpiRequestIoPowerState(*((_QWORD *)v4 + 3), 3, v9, 0);
    }
  }
  if ( *((_DWORD *)DeviceExtension + 126) )
  {
    DpiLdaStopAllAdaptersInChain(a1, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v20);
  }
  else if ( *((_DWORD *)DeviceExtension + 60) == 2 )
  {
    DpiFdoStopAdapter(a1, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v20);
  }
  DpiFdoCloseDeviceFileObject((__int64)DeviceExtension);
  v13 = (void *)*((_QWORD *)DeviceExtension + 161);
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
    *((_QWORD *)DeviceExtension + 161) = 0LL;
  }
  if ( *((_DWORD *)DeviceExtension + 59) != 4 )
  {
    *((_DWORD *)DeviceExtension + (*((_DWORD *)DeviceExtension + 69) & 7) + 61) = *((_DWORD *)DeviceExtension + 60);
    v14 = *((_DWORD *)DeviceExtension + 59);
    ++*((_DWORD *)DeviceExtension + 69);
    *((_DWORD *)DeviceExtension + 60) = v14;
    *((_DWORD *)DeviceExtension + 59) = 4;
  }
  WdLogSingleEntry1(4LL, (__int64)a1);
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
  if ( (unsigned int)(*((_DWORD *)DeviceExtension + 60) - 5) <= 1 )
  {
    v15 = *((_BYTE *)DeviceExtension + 1152);
    if ( v7 )
    {
      if ( v15 )
      {
        AcquireMiniportListMutex();
        if ( dword_1C01407F0 == 2 )
        {
          DpiEnableMsBddFallbackDriver((__int64)v20);
        }
        if ( (struct _DEVICE_OBJECT *)qword_1C0140740 == a1 )
        {
          qword_1C0140740 = 0LL;
        }
        _InterlockedExchange64(&qword_1C01404D8, 0LL);
        KeReleaseMutex(Mutex, 0);
      }
      if ( v4 && *((_BYTE *)v4 + 2743) )
      {
        DxgkCompletePnPTransition(started);
      }
      else
      {
        DpiPnpEnableVga(1u, 0, (__int64)started, (__int64)v20);
      }
    }
    else if ( v15 )
    {
      AcquireMiniportListMutex();
      if ( (struct _DEVICE_OBJECT *)qword_1C0140740 == a1 )
      {
        qword_1C0140740 = 0LL;
      }
      _InterlockedExchange64(&qword_1C01404D8, 0LL);
      KeReleaseMutex(Mutex, 0);
    }
  }
  DxgkMiracastQueryMiracastSupportInternal(0LL);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MinorFunction == 4 )
  {
    ++Irp->CurrentLocation;
    Irp->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
    Irp->IoStatus.Status = 0;
    v5 = IofCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Irp);
  }
  if ( v4 )
  {
    v17 = *((_QWORD *)v4 + 489);
  }
  else
  {
    v17 = 0LL;
  }
  DxgkLogInternalTriageEvent(
    v17,
    131078LL,
    0xFFFFFFFFLL,
    L"Adapter StopDevice has completed with status %1",
    v5,
    0LL,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v5;
}
