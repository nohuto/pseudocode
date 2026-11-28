/*
 * XREFs of CreateOneCollectionPdo @ 0x1C00317B0
 * Callers:
 *     HidpFdoCreateCollectionPdos @ 0x1C0032768 (HidpFdoCreateCollectionPdos.c)
 *     HidpPdoRecreateCollectionPdo @ 0x1C00332E0 (HidpPdoRecreateCollectionPdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qcdd @ 0x1C0012270 (WPP_RECORDER_SF_qcdd.c)
 *     memset @ 0x1C0015280 (memset.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C001BBD4 (TraceLoggingCreatePdoFailed.c)
 *     MakeClientPDOName @ 0x1C0035980 (MakeClientPDOName.c)
 */

__int64 __fastcall CreateOneCollectionPdo(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v4; // r14d
  __int64 v8; // r13
  unsigned int *v9; // rsi
  ULONG v10; // r14d
  PVOID ClientPDOName; // rbp
  NTSTATUS v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  _OWORD *DeviceExtension; // r15
  PDEVICE_OBJECT v17; // rax
  ULONG DeviceCharacteristics; // [rsp+20h] [rbp-68h]
  PDEVICE_OBJECT DeviceObject; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+18h]

  v21 = a3;
  v4 = *(_DWORD *)(a1 + 24);
  DeviceObject = 0LL;
  v8 = a3;
  v9 = (unsigned int *)(*(_QWORD *)(a2 + 152) + 424LL * a3);
  v10 = v4 + 2240;
  ClientPDOName = (PVOID)MakeClientPDOName(a2 + 256, *v9);
  if ( !ClientPDOName )
    return (unsigned int)-1073741801;
  v12 = IoCreateDevice(*(PDRIVER_OBJECT *)a1, v10, 0LL, 0x22u, 0x80u, 0, &DeviceObject);
  if ( v12 < 0 )
  {
    TraceLoggingCreatePdoFailed();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qcdd(*(_QWORD *)(a2 + 672), v13, v14, v15, DeviceCharacteristics);
LABEL_10:
    if ( ClientPDOName != MmBadPointer )
      ExFreePoolWithTag(ClientPDOName, 0);
    return (unsigned int)v12;
  }
  ObfReferenceObject(DeviceObject);
  DeviceExtension = DeviceObject->DeviceExtension;
  DeviceObject->StackSize = *(_BYTE *)(*(_QWORD *)a2 + 76LL) + 1;
  memset(DeviceExtension, 0, v10);
  *DeviceExtension = *(_OWORD *)(a2 - 32);
  *((_QWORD *)DeviceExtension + 2) = *(_QWORD *)(a2 - 32 + 16);
  *((_BYTE *)DeviceExtension + 24) = 1;
  *((_DWORD *)DeviceExtension + 7) = 1164207176;
  *((_DWORD *)DeviceExtension + 10) = *v9;
  *((_DWORD *)DeviceExtension + 11) = v21;
  v17 = DeviceObject;
  *((_QWORD *)DeviceExtension + 12) = a2 - 32;
  *((_QWORD *)DeviceExtension + 10) = v17;
  *((_DWORD *)DeviceExtension + 9) = 1;
  *((_QWORD *)DeviceExtension + 19) = MmBadPointer;
  *((_QWORD *)DeviceExtension + 11) = ClientPDOName;
  ClientPDOName = MmBadPointer;
  *((_DWORD *)DeviceExtension + 28) = *(_DWORD *)(a2 + 364);
  *((_DWORD *)DeviceExtension + 27) = *(_DWORD *)(a2 + 360);
  LOBYTE(v17) = v9[3] - 1 <= 1;
  *((_BYTE *)DeviceExtension + 289) = 0;
  *((_BYTE *)DeviceExtension + 288) = (_BYTE)v17;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 3), 0x43646948u, 0, 0, 0x20u);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 15);
  *((_QWORD *)DeviceExtension + 16) = 0LL;
  *((_QWORD *)DeviceExtension + 46) = 864000000000LL;
  *((_DWORD *)DeviceExtension + 34) = 0;
  *(_QWORD *)(*(_QWORD *)(a2 + 272) + 8 * v8 + 8) = DeviceObject;
  *(_QWORD *)(*(_QWORD *)(a2 + 288) + 8 * v8) = DeviceExtension;
  DeviceObject->Flags |= 0x2000u;
  DeviceObject->Flags |= 0x10u;
  DeviceObject->Flags &= ~0x80u;
  if ( a4 && a4 != MmBadPointer )
    *a4 = DeviceExtension + 2;
  if ( MmBadPointer )
    goto LABEL_10;
  return (unsigned int)v12;
}
