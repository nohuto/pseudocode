/*
 * XREFs of DpiFdoSetAdapterPowerState
 * Callers:
 *     DpiFdoHandleDevicePower
 *     DpiLdaPowerDownAllAdaptersInChain
 *     DpiLdaPowerUpAdapterInChain
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiDxgkDdiSetPowerState
 *     DpiFdoDetectPostDevice
 *     DpiFdoRebootForSurpriseRemoval
 *     DpiIsPowerRuntimeDStateTransition
 *     DpiRequestIoPowerState
 *     DxgkReportAdapterPowerRapidHpdTrigerEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DpiFdoSetAdapterPowerState(
        PDEVICE_OBJECT DeviceObject,
        POWER_STATE State,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  char *DeviceExtension; // rdi
  int v6; // esi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  _IO_WORKITEM *WorkItem; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ebx
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  _BYTE v22[4]; // [rsp+30h] [rbp-31h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-2Dh]
  unsigned int v24; // [rsp+38h] [rbp-29h]
  int v25; // [rsp+3Ch] [rbp-25h]
  PDEVICE_OBJECT v26; // [rsp+40h] [rbp-21h]
  int v27; // [rsp+48h] [rbp-19h] BYREF
  __int64 v28; // [rsp+50h] [rbp-11h]
  char v29; // [rsp+58h] [rbp-9h]
  _OWORD v30[2]; // [rsp+60h] [rbp-1h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v6 = 0;
  v25 = a4;
  v24 = a3;
  v23 = 0;
  if ( State.SystemState > *((_DWORD *)DeviceExtension + 71) )
  {
    PoSetPowerState(DeviceObject, DevicePowerState, State);
    if ( *((_QWORD *)DeviceExtension + 2) == 0x274727044LL )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3808), 1u);
      *((POWER_STATE *)DeviceExtension + 71) = State;
      ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3808));
      KeLeaveCriticalRegion();
      if ( *((_DWORD *)DeviceExtension + 59) == 2 )
      {
        if ( DeviceExtension[4168] )
        {
          v16 = 128;
        }
        else if ( a5 == 2 )
        {
          v16 = 8;
        }
        else if ( a5 == 3 )
        {
          v16 = 16;
        }
        else
        {
          if ( a5 - 4 <= 2 )
          {
            v6 = 32;
          }
          v16 = v6;
        }
        DpiRequestIoPowerState(DeviceObject, 1, v15, v16);
        v17 = DpiDxgkDdiSetPowerState(
                *((_QWORD *)DeviceExtension + 5),
                *((_QWORD *)DeviceExtension + 6),
                0xFFFFFFFFLL,
                State.SystemState,
                a5);
        ++*((_DWORD *)DeviceExtension + 1077);
        v23 = v17;
      }
      if ( v24 == 5 && (PDEVICE_OBJECT)qword_1C0140740 == DeviceObject && dword_1C01407F0 == 3 )
      {
        byte_1C0140810 = 1;
        LOBYTE(v14) = 1;
        InbvNotifyDisplayOwnershipChange(v14, (__int64)DpiEnterSystemDisplay);
      }
      return v23;
    }
    *((POWER_STATE *)DeviceExtension + 71) = State;
    if ( *((_DWORD *)DeviceExtension + 59) == 2 )
    {
      return DpiDxgkDdiSetPowerState(
               *((_QWORD *)DeviceExtension + 5),
               *((_QWORD *)DeviceExtension + 6),
               0xFFFFFFFFLL,
               State.SystemState,
               a5);
    }
  }
  else if ( State.SystemState < *((_DWORD *)DeviceExtension + 71) )
  {
    v9 = a5;
    v24 = a5;
    if ( a5 == 3 )
    {
      if ( a4 == 2 || a4 == 3 || a4 == 4 )
      {
        v9 = 2;
        v24 = 2;
        WdLogSingleEntry1(4LL, (__int64)DeviceObject);
      }
      else if ( a4 == 5 )
      {
        WdLogSingleEntry1(4LL, (__int64)DeviceObject);
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)DeviceObject);
      }
    }
    if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
    {
      v10 = *((unsigned int *)DeviceExtension + 59);
      v26 = 0LL;
      if ( ((_DWORD)v10 == 2
         || *((_DWORD *)DeviceExtension + 60) == 2 && (((_DWORD)v10 - 3) & 0xFFFFFFFC) == 0 && (_DWORD)v10 != 4)
        && *((_DWORD *)DeviceExtension + 921) )
      {
        DxgkReportAdapterPowerRapidHpdTrigerEvent((__int64 *)DeviceExtension + 334);
      }
      if ( (PDEVICE_OBJECT)qword_1C0140740 == DeviceObject )
      {
        if ( byte_1C0140810 && dword_1C01407F0 == 3 )
        {
          DpiAcquirePostDisplayInfoFromBgfx((__int64)&xmmword_1C0140750, 1, 0);
          byte_1C0140810 = 0;
          dword_1C014083C = 1;
          v26 = DeviceObject;
        }
        if ( v25 == 5 )
        {
          if ( !byte_1C0140809 )
          {
            v18 = *((_QWORD *)DeviceExtension + 3);
            v22[0] = 0;
            if ( (int)DpiFdoDetectPostDevice(v18, v22) >= 0 && v22[0] != DeviceExtension[1152] )
            {
              DpiFdoRebootForSurpriseRemoval(DeviceObject, 0);
            }
          }
          v19 = *((_QWORD *)DeviceExtension + 489);
          if ( (!v19 || *(int *)(v19 + 2820) <= 1105) && byte_1C0140495 )
          {
            v27 = -1;
            v28 = 0LL;
            if ( (qword_1C013F870 & 2) != 0 )
            {
              v29 = 1;
              v27 = 8007;
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerEnter, a3, 8007);
              }
            }
            else
            {
              v29 = 0;
            }
            DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v27, 8007);
            memset(v30, 0, sizeof(v30));
            LODWORD(v30[0]) = 18;
            x86BiosCall(16LL, (__int64)v30);
            xmmword_1C0140760 = 0LL;
            DWORD2(xmmword_1C0140760) = -1;
            xmmword_1C0140750 = 0LL;
            memset(&xmmword_1C0140770, 0, 0x80uLL);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
            if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v27);
            }
          }
        }
      }
      if ( *((_DWORD *)DeviceExtension + 59) == 2 )
      {
        if ( *((_QWORD *)DeviceExtension + 3) == qword_1C0140740 )
        {
          qword_1C01407F8 = (__int64)KeGetCurrentThread();
          qword_1C0140800 = (__int64)v26;
        }
        DpiDxgkDdiSetPowerState(
          *((_QWORD *)DeviceExtension + 5),
          *((_QWORD *)DeviceExtension + 6),
          0xFFFFFFFFLL,
          State.SystemState,
          v24);
        ++*((_DWORD *)DeviceExtension + 1077);
        if ( (struct _KTHREAD *)qword_1C01407F8 == KeGetCurrentThread() )
        {
          qword_1C0140800 = 0LL;
          qword_1C01407F8 = 0LL;
        }
        if ( (PDEVICE_OBJECT)qword_1C0140740 == DeviceObject && dword_1C01407F0 == 3 )
        {
          xmmword_1C0140760 = 0LL;
          DWORD2(xmmword_1C0140760) = -1;
          xmmword_1C0140750 = 0LL;
          memset(&xmmword_1C0140770, 0, 0x80uLL);
        }
        v23 = DpiRequestIoPowerState(DeviceObject, 2, v11, 0);
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3808), 1u);
        *((POWER_STATE *)DeviceExtension + 71) = State;
        ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3808));
        KeLeaveCriticalRegion();
        if ( DpiIsPowerRuntimeDStateTransition((__int64)DeviceExtension) )
        {
          if ( byte_1C0140499 )
          {
            DeviceExtension[3529] = 1;
          }
          else
          {
            WorkItem = IoAllocateWorkItem(DeviceObject);
            if ( WorkItem )
            {
              IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)DpiFdoInvalidateChildWorkItem, DelayedWorkQueue, 0LL);
            }
            else
            {
              WdLogSingleEntry1(6LL, -1073741670LL);
            }
          }
        }
        else
        {
          DeviceExtension[3529] = 1;
          _InterlockedAnd((volatile signed __int32 *)DeviceExtension + 915, 0xFFFFFFFE);
          IoInvalidateDeviceRelations(*((PDEVICE_OBJECT *)DeviceExtension + 19), BusRelations);
        }
      }
      else
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3808), 1u);
        *((POWER_STATE *)DeviceExtension + 71) = State;
        ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3808));
        KeLeaveCriticalRegion();
      }
    }
    else
    {
      if ( *((_DWORD *)DeviceExtension + 59) == 2 )
      {
        v23 = DpiDxgkDdiSetPowerState(
                *((_QWORD *)DeviceExtension + 5),
                *((_QWORD *)DeviceExtension + 6),
                0xFFFFFFFFLL,
                State.SystemState,
                v9);
      }
      *((POWER_STATE *)DeviceExtension + 71) = State;
    }
    PoSetPowerState(DeviceObject, DevicePowerState, State);
    return v23;
  }
  return 0LL;
}
