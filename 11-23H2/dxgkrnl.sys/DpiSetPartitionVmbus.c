/*
 * XREFs of ?DpiSetPartitionVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     DpiFdoGetVirtualGpuType
 *     DxgkDdiSetVirtualGpuVmBus
 */

__int64 __fastcall DpiSetPartitionVmbus(struct _DEVICE_OBJECT *a1, struct _IRP *a2, struct _LUID *a3, unsigned int a4)
{
  _QWORD *DeviceExtension; // rbp
  unsigned int v8; // ebx
  int VirtualGpuType; // eax
  struct _LUID v10; // rdx
  _QWORD *v11; // rcx
  _QWORD v12[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp-18h]

  if ( a2->RequestorMode )
  {
    WdLogSingleEntry1(2LL, -1073741637LL);
    return 3221225506LL;
  }
  else
  {
    DeviceExtension = a1->DeviceExtension;
    if ( a4 >= 0x10 && a3 )
    {
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v13, a1, a2, 0, 0);
      v8 = v14;
      if ( v14 >= 0 )
      {
        VirtualGpuType = DpiFdoGetVirtualGpuType((__int64)a2);
        v10 = a3[1];
        v12[0] = 0LL;
        v11 = (_QWORD *)DeviceExtension[489];
        v12[1] = v10;
        v8 = DxgkDdiSetVirtualGpuVmBus(v11, VirtualGpuType, a3, v12);
        v14 = v8;
      }
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v13);
    }
    else
    {
      v8 = -1073741789;
      WdLogSingleEntry1(2LL, -1073741789LL);
    }
    return v8;
  }
}
