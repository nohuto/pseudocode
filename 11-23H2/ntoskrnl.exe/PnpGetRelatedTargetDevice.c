/*
 * XREFs of PnpGetRelatedTargetDevice
 * Callers:
 *     IoGetRelatedTargetDevice
 *     IoRegisterPlugPlayNotification
 *     PiUEventGetDeviceInstanceIdFromUserHandle
 *     PiUEventGetDmObjectFromUserHandle
 * Callees:
 *     ExFreePoolWithTag
 *     IoGetRelatedDeviceObject
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     memset
 *     PnpSendIrp
 */

__int64 __fastcall PnpGetRelatedTargetDevice(PFILE_OBJECT FileObject, _QWORD *a2)
{
  KIRQL v4; // bl
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  __int64 v6; // r8
  __int64 result; // rax
  unsigned int v8; // edi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int128 v11[5]; // [rsp+30h] [rbp-58h] BYREF
  PVOID P; // [rsp+98h] [rbp+10h] BYREF

  P = 0LL;
  *a2 = 0LL;
  v4 = KeAcquireQueuedSpinLock(0xAuLL);
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  KeReleaseQueuedSpinLock(0xAuLL, v4);
  if ( !RelatedDeviceObject )
  {
    return 3221225486LL;
  }
  memset(v11, 0, 0x48uLL);
  LOWORD(v11[0]) = 1819;
  DWORD2(v11[0]) = 4;
  *((_QWORD *)&v11[2] + 1) = RelatedDeviceObject;
  *(_QWORD *)&v11[3] = FileObject;
  result = PnpSendIrp(RelatedDeviceObject, v11, v6, 0LL, &P);
  v8 = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( !P )
  {
    return 3221225486LL;
  }
  v9 = *(_DWORD *)P == 1 ? *((_QWORD *)P + 1) : 0LL;
  ExFreePoolWithTag(P, 0);
  if ( !v9 )
  {
    return 3221225486LL;
  }
  v10 = *(_QWORD *)(*(_QWORD *)(v9 + 312) + 40LL);
  if ( !v10 )
  {
    return 3221225486LL;
  }
  *a2 = v10;
  return v8;
}
