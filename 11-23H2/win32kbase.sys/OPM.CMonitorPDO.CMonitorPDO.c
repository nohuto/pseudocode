/*
 * XREFs of ??0CMonitorPDO@OPM@@QEAA@AEAU_LUID@@KPEAJ@Z
 * Callers:
 *     ??0COPMProtectedOutput@@QEAA@W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@AEAU_LUID@@KPEAJ@Z
 * Callees:
 *     ??0CMutex@OPM@@QEAA@PEAJ@Z
 *     ??_GCMutex@OPM@@QEAAPEAXI@Z
 *     ?Destroy@CMonitorPDO@OPM@@UEAAJXZ
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

OPM::CMonitorPDO *__fastcall OPM::CMonitorPDO::CMonitorPDO(
        OPM::CMonitorPDO *this,
        struct _LUID *a2,
        unsigned int a3,
        int *a4)
{
  PVOID *v4; // r15
  OPM::CMutex *Pool2; // rax
  void **v8; // rax
  _KMUTANT **v9; // rbx
  void **v10; // r14
  NTSTATUS DeviceInterfaces; // esi
  __int64 v12; // rcx
  __int64 DxgkWin32kInterface; // rax
  _KMUTANT *v14; // rcx
  PZZWSTR SymbolicLinkList; // [rsp+40h] [rbp-10h] BYREF
  PVOID EventCategoryData; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+50h]
  int *v19; // [rsp+A8h] [rbp+58h]

  v19 = a4;
  v18 = a3;
  v4 = (PVOID *)((char *)this + 16);
  *(_QWORD *)this = &OPM::CMonitorPDO::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = 0LL;
  if ( *a4 < 0 )
  {
    return this;
  }
  *((struct _LUID *)this + 8) = *a2;
  SymbolicLinkList = 0LL;
  LODWORD(EventCategoryData) = 0;
  Pool2 = (OPM::CMutex *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 8uLL, 'MPOG');
  if ( !Pool2 )
  {
    v10 = 0LL;
    goto LABEL_17;
  }
  v8 = (void **)OPM::CMutex::CMutex(Pool2, (int *)&EventCategoryData);
  v9 = (_KMUTANT **)v8;
  v10 = v8;
  if ( !v8 )
  {
LABEL_17:
    DeviceInterfaces = STATUS_NO_MEMORY;
    goto LABEL_18;
  }
  DeviceInterfaces = (int)EventCategoryData;
  if ( (int)EventCategoryData < 0 )
  {
    goto LABEL_18;
  }
  *((_QWORD *)this + 1) = v8;
  v10 = 0LL;
  OPM::CMutex::Lock(v8);
  EventCategoryData = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v12);
  DeviceInterfaces = (*(__int64 (__fastcall **)(struct _LUID *, _QWORD, PVOID *, PVOID *))(DxgkWin32kInterface + 456))(
                       a2,
                       v18,
                       &EventCategoryData,
                       v4);
  if ( DeviceInterfaces < 0
    || (ObfReferenceObject(*v4),
        DeviceInterfaces = IoRegisterPlugPlayNotification(
                             EventCategoryTargetDeviceChange,
                             0,
                             EventCategoryData,
                             (PDRIVER_OBJECT)gpWin32kDriverObject,
                             OPM::CMonitorPDO::MonitorPDORemovalCallback,
                             this,
                             (PVOID *)this + 5),
        ObfDereferenceObject(EventCategoryData),
        EventCategoryData = 0LL,
        DeviceInterfaces < 0)
    || (DeviceInterfaces = IoRegisterPlugPlayNotification(
                             EventCategoryDeviceInterfaceChange,
                             0,
                             &GUID_DEVINTERFACE_MONITOR,
                             (PDRIVER_OBJECT)gpWin32kDriverObject,
                             OPM::CMonitorPDO::MonitorInterfaceCallback,
                             this,
                             (PVOID *)this + 6),
        DeviceInterfaces < 0) )
  {
LABEL_6:
    v14 = *v9;
    if ( *v9 )
    {
LABEL_7:
      KeReleaseMutex(v14, 0);
    }
LABEL_18:
    if ( SymbolicLinkList )
    {
      ExFreePoolWithTag(SymbolicLinkList, 0);
      SymbolicLinkList = 0LL;
    }
    if ( v10 )
    {
      OPM::CMutex::`scalar deleting destructor'(v10);
    }
    goto LABEL_22;
  }
  DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_MONITOR, (PDEVICE_OBJECT)*v4, 0, &SymbolicLinkList);
  if ( DeviceInterfaces < 0 )
  {
    goto LABEL_11;
  }
  if ( !*SymbolicLinkList )
  {
    DeviceInterfaces = STATUS_UNSUCCESSFUL;
    goto LABEL_6;
  }
  RtlInitUnicodeString((PUNICODE_STRING)((char *)this + 24), SymbolicLinkList);
LABEL_11:
  SymbolicLinkList = 0LL;
  v14 = *v9;
  if ( *v9 )
  {
    goto LABEL_7;
  }
LABEL_22:
  if ( DeviceInterfaces >= 0 )
  {
    *((_QWORD *)this + 7) = PsGetCurrentProcessId();
  }
  else
  {
    if ( *((_QWORD *)this + 1) )
    {
      OPM::CMonitorPDO::Destroy(this);
    }
    *v19 = DeviceInterfaces;
  }
  return this;
}
