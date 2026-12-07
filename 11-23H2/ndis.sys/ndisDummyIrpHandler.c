/*
 * XREFs of ?ndisDummyIrpHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisDummyIrpHandler(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  _BYTE *DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int v6; // ebx
  __int64 (__fastcall *v8)(struct _DEVICE_OBJECT *, struct _IRP *); // rax

  DeviceExtension = a1->DeviceExtension;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Bu,
      (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
      a1,
      a2);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *DeviceExtension == 17 )
  {
    v6 = CurrentStackLocation->MajorFunction != 18 ? 0xC00000BB : 0;
LABEL_5:
    a2->IoStatus.Status = v6;
    IofCompleteRequest(a2, 2);
    goto LABEL_6;
  }
  if ( *DeviceExtension != 9
    || (v8 = *(__int64 (__fastcall **)(struct _DEVICE_OBJECT *, struct _IRP *))&DeviceExtension[8
                                                                                              * CurrentStackLocation->MajorFunction
                                                                                              + 48]) == 0LL )
  {
    v6 = -1073741637;
    goto LABEL_5;
  }
  v6 = v8(a1, a2);
LABEL_6:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Cu,
      (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
      a1,
      a2);
  }
  return v6;
}
