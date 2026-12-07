/*
 * XREFs of ?_OpenPersistencyRegistry@MONITOR_MGR@@AEBAJKPEAPEAX@Z
 * Callers:
 *     ?_AddTargetIntoPersistencyRegistry@MONITOR_MGR@@QEBAJI@Z
 *     ?_CreateBootPersistentMonitors@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_DeleteTargetFromPersistencyRegistry@MONITOR_MGR@@QEBAJI@Z
 * Callees:
 *     ?DxgkCreateRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall MONITOR_MGR::_OpenPersistencyRegistry(MONITOR_MGR *this, ACCESS_MASK a2, void **a3)
{
  __int64 v6; // rax
  _DEVICE_OBJECT *DeviceAttachmentBaseRef; // r15
  __int64 v8; // rbx
  HANDLE v9; // r8
  NTSTATUS v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  NTSTATUS v14; // eax
  HANDLE DeviceRegKey; // [rsp+20h] [rbp-50h] BYREF
  struct _UNICODE_STRING v16; // [rsp+28h] [rbp-48h] BYREF
  _OWORD v17[2]; // [rsp+38h] [rbp-38h] BYREF
  int v18; // [rsp+58h] [rbp-18h]
  wchar_t v19; // [rsp+5Ch] [rbp-14h]

  if ( a2 != 131097 && a2 != 131078 && a2 != 983103 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  v6 = *((_QWORD *)this + 3);
  DeviceRegKey = 0LL;
  if ( !*(_QWORD *)(v6 + 16) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 216LL) )
  {
    WdLogSingleEntry0(1LL);
  }
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL)
                                                                           + 216LL));
  if ( !DeviceAttachmentBaseRef )
  {
    WdLogSingleEntry0(1LL);
  }
  v8 = IoOpenDeviceRegistryKey(DeviceAttachmentBaseRef, 1u, a2, &DeviceRegKey);
  ObfDereferenceObject(DeviceAttachmentBaseRef);
  if ( (int)v8 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)this + 3) + 16LL), v8);
    return (unsigned int)v8;
  }
  v9 = DeviceRegKey;
  if ( !DeviceRegKey )
  {
    WdLogSingleEntry0(1LL);
    v9 = DeviceRegKey;
  }
  v18 = *(_DWORD *)L"cy";
  *a3 = 0LL;
  v19 = aMonitorpersist[18];
  v16.Buffer = (wchar_t *)v17;
  v17[0] = *(_OWORD *)L"MonitorPersistency";
  *(_QWORD *)&v16.Length = 2490404LL;
  v17[1] = *(_OWORD *)L"ersistency";
  v10 = DxgkOpenRegistrySubkey(a3, a2, v9, &v16);
  v8 = v10;
  if ( v10 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    if ( v10 >= 0 )
    {
      if ( !*a3 )
      {
        WdLogSingleEntry0(1LL);
      }
      goto LABEL_17;
    }
    goto LABEL_23;
  }
  if ( a2 == 131078 || a2 == 983103 )
  {
    v14 = DxgkCreateRegistrySubkey(a3, a2, DeviceRegKey, &v16);
    v8 = v14;
    if ( v14 >= 0 )
    {
      goto LABEL_17;
    }
LABEL_23:
    WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)this + 3) + 16LL), v8);
    goto LABEL_17;
  }
  v12 = WdLogNewEntry5_WdTrace(v11);
  *(_QWORD *)(v12 + 24) = *(_QWORD *)(*((_QWORD *)this + 3) + 16LL);
  *(_QWORD *)(v12 + 32) = -1073741772LL;
LABEL_17:
  ZwClose(DeviceRegKey);
  return (unsigned int)v8;
}
