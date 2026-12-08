/*
 * XREFs of DeviceStart
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DeInitSideband
 *     FilterCreateFilterContext
 *     FilterCreateFilterFactory
 *     InitializeIrpThreadAndQueue
 *     InitializeSideband
 *     IsSidebandSupported
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0zq_EtwWriteTransfer
 *     RegistryGetIdleInfo
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_l
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qqddddd
 */

__int64 __fastcall DeviceStart(struct _KSDEVICE *a1, __int64 a2, __int64 a3)
{
  char *Context; // rsi
  int FilterContext; // edi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  const GUID *v7; // r9
  char v8; // dl
  int v9; // ebx
  char v10; // dl
  _DEVICE_OBJECT *PhysicalDeviceObject; // rcx
  ULONG v12; // r8d
  ULONG v13; // edx
  char v14; // dl
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // dl
  char v17; // dl
  _IO_WORKITEM *WorkItem; // rbx
  char v20; // dl
  _KEVENT *Pool2; // rax
  char v22; // dl
  PVOID *Handle; // [rsp+28h] [rbp-39h]
  PVOID *Handlea; // [rsp+28h] [rbp-39h]
  PVOID *Handleb; // [rsp+28h] [rbp-39h]
  PVOID *Handlec; // [rsp+28h] [rbp-39h]
  __int64 v27; // [rsp+30h] [rbp-31h]
  __int64 v28; // [rsp+30h] [rbp-31h]
  __int64 v29; // [rsp+38h] [rbp-29h]
  __int64 v30; // [rsp+40h] [rbp-21h]
  int v31; // [rsp+88h] [rbp+27h] BYREF
  int v32; // [rsp+8Ch] [rbp+2Bh] BYREF
  ULONG v33; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v34[4]; // [rsp+94h] [rbp+33h] BYREF
  int v35; // [rsp+C8h] [rbp+67h] BYREF

  Context = (char *)a1->Context;
  FilterContext = 0;
  v35 = 0;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(a2) = 0;
  }
  v7 = &WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids;
  LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Handle,
      1u,
      0x18u,
      (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
  }
  if ( (ExBusAudEnableBits & 1) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)v6, &EXBUS_DEVICE_START_ENTER, a3);
  }
  if ( !a1->Started )
  {
    *((_DWORD *)Context + 134) = 1;
    Context[64] = 0;
    FilterContext = (*(__int64 (__fastcall **)(struct _KSDEVICE *, __int64, __int64, const GUID *))(pExtBusDeviceDispatchTable
                                                                                                  + 8))(
                      a1,
                      a2,
                      a3,
                      v7);
    if ( FilterContext >= 0 )
    {
      FilterContext = FilterCreateFilterContext(a1, (char **)Context + 16);
      if ( FilterContext >= 0 )
      {
        FilterContext = IsSidebandSupported(a1, &v35);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v8 = 0;
        }
        v9 = v35;
        if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_l(
            WPP_GLOBAL_Control->Logger,
            v8,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)Handle,
            v27,
            v29,
            v30);
        }
        if ( FilterContext >= 0 )
        {
          if ( v9 && (FilterContext = InitializeSideband(a1), FilterContext < 0) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v10 = 0;
            }
            if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_qd(
                WPP_GLOBAL_Control->Logger,
                v10,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)Handle,
                1u,
                0x1Au,
                (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
            }
          }
          else
          {
            FilterContext = FilterCreateFilterFactory(a1);
            if ( FilterContext >= 0 )
            {
              PhysicalDeviceObject = a1->PhysicalDeviceObject;
              v35 = 0;
              v31 = 0;
              v32 = 0;
              v33 = 0;
              LODWORD(v34[0]) = 0;
              if ( (int)RegistryGetIdleInfo(PhysicalDeviceObject, &v35, &v31, &v32, &v33, v34) >= 0 )
              {
                *((_DWORD *)Context + 136) = v35;
                *((_DWORD *)Context + 137) = v31;
                *((_DWORD *)Context + 138) = v32;
                *((_DWORD *)Context + 139) = v33;
                *((_DWORD *)Context + 135) = v34[0];
              }
              if ( *((_DWORD *)Context + 270) )
              {
                v12 = *((_DWORD *)Context + 139);
                v13 = *((_DWORD *)Context + 137);
              }
              else
              {
                v12 = *((_DWORD *)Context + 138);
                v13 = *((_DWORD *)Context + 136);
              }
              *((_QWORD *)Context + 66) = PoRegisterDeviceForIdleDetection(
                                            a1->PhysicalDeviceObject,
                                            v13,
                                            v12,
                                            (DEVICE_POWER_STATE)*((_DWORD *)Context + 135));
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v14 = 0;
              }
              if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qqddddd(
                  WPP_GLOBAL_Control->Logger,
                  v14,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  (__int64)Handlea,
                  v28,
                  v29,
                  v30);
              }
              if ( PoRegisterPowerSettingCallback(
                     a1->PhysicalDeviceObject,
                     &GUID_LOW_POWER_EPOCH,
                     (PPOWER_SETTING_CALLBACK)PowerSettingCallback,
                     a1,
                     (PVOID *)Context + 134) < 0 )
              {
                v15 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
                {
                  v16 = 0;
                }
                if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_qd(
                    WPP_GLOBAL_Control->Logger,
                    v16,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    WPP_GLOBAL_Control->AutoLogContext,
                    (__int64)Handleb,
                    1u,
                    0x1Cu,
                    (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
                }
              }
              FilterContext = InitializeIrpThreadAndQueue((__int64)v15, (__int64)Context);
              if ( FilterContext >= 0 )
              {
                if ( !v9 )
                {
                  goto LABEL_68;
                }
                WorkItem = IoAllocateWorkItem(a1->FunctionalDeviceObject);
                if ( WorkItem )
                {
                  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'ebxE');
                  *((_QWORD *)Context + 125) = Pool2;
                  if ( Pool2 )
                  {
                    KeInitializeEvent(Pool2, NotificationEvent, 0);
                    IoQueueWorkItemEx(
                      WorkItem,
                      (PIO_WORKITEM_ROUTINE_EX)SidebandCapableDeferredFilterFactoryCreate,
                      CriticalWorkQueue,
                      a1);
                    KeWaitForSingleObject(Context + 968, Executive, 0, 0, 0LL);
                    goto LABEL_68;
                  }
                  IoFreeWorkItem(WorkItem);
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                    || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
                  {
                    v22 = 0;
                  }
                  if ( v22 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_AND_TRACE_SF_d(
                      WPP_GLOBAL_Control->Logger,
                      v22,
                      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                      WPP_GLOBAL_Control->AutoLogContext,
                      (__int64)Handleb,
                      1u,
                      0x1Fu,
                      (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
                  }
                  FilterContext = -1073741670;
                }
                else
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                    || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
                  {
                    v20 = 0;
                  }
                  if ( v20 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_AND_TRACE_SF_d(
                      WPP_GLOBAL_Control->Logger,
                      v20,
                      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                      WPP_GLOBAL_Control->AutoLogContext,
                      (__int64)Handleb,
                      1u,
                      0x1Eu,
                      (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
                  }
                  FilterContext = -1073741670;
                }
              }
              else
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
                {
                  v17 = 0;
                }
                if ( v17 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_qd(
                    WPP_GLOBAL_Control->Logger,
                    v17,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    WPP_GLOBAL_Control->AutoLogContext,
                    (__int64)Handleb,
                    1u,
                    0x1Du,
                    (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
                }
              }
            }
          }
        }
      }
    }
    if ( *((_QWORD *)Context + 66) )
    {
      *((_QWORD *)Context + 66) = PoRegisterDeviceForIdleDetection(a1->PhysicalDeviceObject, 0, 0, PowerDeviceD3);
    }
    KeWaitForSingleObject(Context + 760, Executive, 0, 0, 0LL);
    DeInitSideband(a1, 0);
    KeReleaseMutex((PRKMUTEX)(Context + 760), 0);
    Context[64] = 1;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      LOBYTE(a2) = 0;
    }
    LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)a2 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        a2,
        a3,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)Handlec,
        1u,
        0x20u,
        (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
    }
  }
LABEL_68:
  if ( (ExBusAudEnableBits & 1) != 0 )
  {
    McTemplateK0zq_EtwWriteTransfer((__int64)v6, a2, a3, *((const wchar_t **)Context + 3), FilterContext);
  }
  return (unsigned int)FilterContext;
}
