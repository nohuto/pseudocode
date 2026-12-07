/*
 * XREFs of PoCreateThermalRequest
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopAssociateThermalRequest
 */

NTSTATUS PoCreateThermalRequest(
        PVOID *ThermalRequest,
        PDEVICE_OBJECT TargetDeviceObject,
        PDEVICE_OBJECT PolicyDeviceObject,
        PCOUNTED_REASON_CONTEXT Context,
        ULONG Flags)
{
  void *v6; // rbx
  _QWORD *v7; // rcx
  NTSTATUS v9; // edi
  PVOID Pool2; // rax
  signed int v11; // r8d
  _QWORD *v13; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v13 = 0LL;
  *ThermalRequest = 0LL;
  if ( TargetDeviceObject && PolicyDeviceObject && Context )
  {
    v9 = PoCaptureReasonContext((unsigned __int64)Context, 0, PolicyDeviceObject, 1, 0LL, (__int64 *)&v13);
    if ( v9 >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x240uLL, 'loCP');
      v6 = Pool2;
      if ( Pool2 )
      {
        v11 = Flags;
        *((_QWORD *)Pool2 + 3) = v13;
        *((_BYTE *)Pool2 + 16) = 100;
        *((_QWORD *)Pool2 + 6) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *((_QWORD *)Pool2 + 7) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v9 = PopAssociateThermalRequest((__int64)Pool2, (__int64)TargetDeviceObject, v11 >= 0);
        if ( v9 >= 0 )
        {
          *ThermalRequest = v6;
          return v9;
        }
      }
      else
      {
        v9 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    v7 = v13;
  }
  else
  {
    v9 = STATUS_INVALID_PARAMETER;
  }
  if ( v7 )
  {
    PoDestroyReasonContext(v7);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'loCP');
  }
  return v9;
}
