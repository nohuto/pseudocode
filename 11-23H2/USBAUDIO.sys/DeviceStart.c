/*
 * XREFs of DeviceStart
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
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
 *     WPP_RECORDER_AND_TRACE_SF_qqddd
 */

__int64 __fastcall DeviceStart(struct _KSDEVICE *a1, __int64 a2, __int64 a3)
{
  char *Context; // r14
  int FilterContext; // edi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  const GUID *v7; // r9
  char v8; // dl
  BOOL v9; // ebx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // dl
  char v12; // r8
  USHORT v13; // ax
  _DEVICE_OBJECT *PhysicalDeviceObject; // rcx
  __int64 v15; // rcx
  char v16; // dl
  _IO_WORKITEM *WorkItem; // rbx
  char v18; // dl
  _KEVENT *Pool2; // rax
  char v20; // dl
  __int64 v22; // [rsp+20h] [rbp-60h]
  __int64 v23; // [rsp+20h] [rbp-60h]
  __int64 v24; // [rsp+28h] [rbp-58h]
  __int64 v25; // [rsp+30h] [rbp-50h]
  __int64 v26; // [rsp+38h] [rbp-48h]
  int v27; // [rsp+70h] [rbp-10h] BYREF
  _DWORD v28[3]; // [rsp+74h] [rbp-Ch] BYREF
  BOOL v29; // [rsp+B0h] [rbp+30h] BYREF

  Context = (char *)a1->Context;
  FilterContext = 0;
  v29 = 0;
  v6 = WPP_GLOBAL_Control;
  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  v7 = &WPP_04fd23808a1e3b5e5b845c20a8f4823b_Traceguids;
  LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      1u,
      0x14u,
      (GUID *)&WPP_04fd23808a1e3b5e5b845c20a8f4823b_Traceguids);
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
    if ( FilterContext < 0 )
    {
      goto LABEL_54;
    }
    FilterContext = FilterCreateFilterContext(a1, (char **)Context + 16);
    if ( FilterContext < 0 )
    {
      goto LABEL_54;
    }
    FilterContext = IsSidebandSupported(a1, &v29);
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v9 = v29;
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_l(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v22,
        v24,
        v25,
        v26);
    }
    if ( FilterContext < 0 )
    {
      goto LABEL_54;
    }
    if ( v9 && (FilterContext = InitializeSideband(a1), FilterContext < 0) )
    {
      v10 = WPP_GLOBAL_Control;
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = 22;
LABEL_53:
        WPP_RECORDER_AND_TRACE_SF_qd(
          v10->Logger,
          v11,
          v12,
          v10->AutoLogContext,
          v22,
          1u,
          v13,
          (GUID *)&WPP_04fd23808a1e3b5e5b845c20a8f4823b_Traceguids);
      }
    }
    else
    {
      FilterContext = FilterCreateFilterFactory(a1);
      if ( FilterContext >= 0 )
      {
        PhysicalDeviceObject = a1->PhysicalDeviceObject;
        v29 = 0;
        v27 = 0;
        v28[0] = 0;
        if ( (int)RegistryGetIdleInfo(PhysicalDeviceObject, &v29, &v27, v28) >= 0 )
        {
          *((_DWORD *)Context + 136) = v29;
          *((_DWORD *)Context + 137) = v27;
          *((_DWORD *)Context + 135) = v28[0];
        }
        *((_QWORD *)Context + 66) = PoRegisterDeviceForIdleDetection(
                                      a1->PhysicalDeviceObject,
                                      *((_DWORD *)Context + 136),
                                      *((_DWORD *)Context + 137),
                                      (DEVICE_POWER_STATE)*((_DWORD *)Context + 135));
        v16 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          v15 = WPP_GLOBAL_Control->Flags[0];
          if ( (v15 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
          {
            v16 = 1;
          }
        }
        if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qqddd(
            WPP_GLOBAL_Control->Logger,
            v16,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v22,
            v24,
            v25,
            v26);
        }
        FilterContext = InitializeIrpThreadAndQueue(v15, (__int64)Context);
        if ( FilterContext >= 0 )
        {
          if ( !v9 )
          {
            goto LABEL_84;
          }
          WorkItem = IoAllocateWorkItem(a1->FunctionalDeviceObject);
          if ( WorkItem )
          {
            Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'ebxE');
            *((_QWORD *)Context + 124) = Pool2;
            if ( Pool2 )
            {
              KeInitializeEvent(Pool2, NotificationEvent, 0);
              IoQueueWorkItemEx(
                WorkItem,
                (PIO_WORKITEM_ROUTINE_EX)SidebandCapableDeferredFilterFactoryCreate,
                CriticalWorkQueue,
                a1);
              KeWaitForSingleObject(Context + 960, Executive, 0, 0, 0LL);
              goto LABEL_84;
            }
            IoFreeWorkItem(WorkItem);
            v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 2u;
            if ( v20 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v20,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                v22,
                1u,
                0x1Au,
                (GUID *)&WPP_04fd23808a1e3b5e5b845c20a8f4823b_Traceguids);
            }
            FilterContext = -1073741670;
          }
          else
          {
            v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 2u;
            if ( v18 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v18,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                v22,
                1u,
                0x19u,
                (GUID *)&WPP_04fd23808a1e3b5e5b845c20a8f4823b_Traceguids);
            }
            FilterContext = -1073741670;
          }
          goto LABEL_54;
        }
        v10 = WPP_GLOBAL_Control;
        v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v13 = 24;
          goto LABEL_53;
        }
      }
    }
LABEL_54:
    KeWaitForSingleObject(Context + 752, Executive, 0, 0, 0LL);
    DeInitSideband(a1);
    KeReleaseMutex((PRKMUTEX)(Context + 752), 0);
    Context[64] = 1;
    v6 = WPP_GLOBAL_Control;
    LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
              && WPP_GLOBAL_Control->Level >= 2u;
    LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)a2 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        a2,
        a3,
        WPP_GLOBAL_Control->AutoLogContext,
        v23,
        1u,
        0x1Bu,
        (GUID *)&WPP_04fd23808a1e3b5e5b845c20a8f4823b_Traceguids);
    }
  }
LABEL_84:
  if ( (ExBusAudEnableBits & 1) != 0 )
  {
    McTemplateK0zq_EtwWriteTransfer((__int64)v6, a2, a3, *((const wchar_t **)Context + 3), FilterContext);
  }
  return (unsigned int)FilterContext;
}
