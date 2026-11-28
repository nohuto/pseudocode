/*
 * XREFs of CreateOneCollectionPdo @ 0x1C0010B7C
 * Callers:
 *     HidpFdoCreateCollectionPdos @ 0x1C0032510 (HidpFdoCreateCollectionPdos.c)
 *     HidpPdoRecreateCollectionPdo @ 0x1C00330A4 (HidpPdoRecreateCollectionPdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qcdd @ 0x1C00124F0 (WPP_RECORDER_SF_qcdd.c)
 *     memset @ 0x1C0015880 (memset.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C001C444 (TraceLoggingCreatePdoFailed.c)
 *     MakeClientPDOName @ 0x1C0035760 (MakeClientPDOName.c)
 */

__int64 __fastcall CreateOneCollectionPdo(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v4; // r14d
  __int64 v8; // r12
  unsigned int *v9; // rbx
  ULONG v10; // r14d
  PVOID ClientPDOName; // rbp
  unsigned __int32 v12; // esi
  NTSTATUS v13; // eax
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  _OWORD *DeviceExtension; // r13
  PDEVICE_OBJECT v18; // rax
  KIRQL v19; // al
  ULONG DeviceCharacteristics; // [rsp+20h] [rbp-68h]
  int DeviceObject; // [rsp+30h] [rbp-58h]
  PDEVICE_OBJECT v23; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+A0h] [rbp+18h]

  v24 = a3;
  v4 = *(_DWORD *)(a1 + 24);
  v23 = 0LL;
  v8 = a3;
  v9 = (unsigned int *)(*(_QWORD *)(a2 + 152) + 424LL * a3);
  v10 = v4 + 2248;
  ClientPDOName = (PVOID)MakeClientPDOName(a2 + 256, *v9);
  if ( !ClientPDOName )
    return (unsigned __int32)-1073741801;
  v13 = IoCreateDevice(*(PDRIVER_OBJECT *)a1, v10, 0LL, 0x22u, 0x80u, 0, &v23);
  v12 = v13;
  if ( v13 < 0 )
  {
    TraceLoggingCreatePdoFailed(a2, *v9, (unsigned int)v13);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qcdd(
        *(_QWORD *)(a2 + 672),
        v14,
        v15,
        v16,
        DeviceCharacteristics,
        *(_QWORD *)a2,
        DeviceObject,
        *v9,
        v12);
LABEL_10:
    if ( ClientPDOName != MmBadPointer )
      ExFreePoolWithTag(ClientPDOName, 0);
    return v12;
  }
  ObfReferenceObject(v23);
  DeviceExtension = v23->DeviceExtension;
  v23->StackSize = *(_BYTE *)(*(_QWORD *)a2 + 76LL) + 1;
  memset(DeviceExtension, 0, v10);
  *DeviceExtension = *(_OWORD *)(a2 - 32);
  *((_QWORD *)DeviceExtension + 2) = *(_QWORD *)(a2 - 32 + 16);
  *((_BYTE *)DeviceExtension + 24) = 1;
  *((_DWORD *)DeviceExtension + 7) = 1164207176;
  *((_DWORD *)DeviceExtension + 10) = *v9;
  *((_DWORD *)DeviceExtension + 11) = v24;
  v18 = v23;
  *((_QWORD *)DeviceExtension + 12) = a2 - 32;
  *((_QWORD *)DeviceExtension + 10) = v18;
  *((_DWORD *)DeviceExtension + 9) = 1;
  *((_QWORD *)DeviceExtension + 19) = MmBadPointer;
  *((_QWORD *)DeviceExtension + 11) = ClientPDOName;
  ClientPDOName = MmBadPointer;
  *((_DWORD *)DeviceExtension + 28) = *(_DWORD *)(a2 + 364);
  *((_DWORD *)DeviceExtension + 27) = *(_DWORD *)(a2 + 360);
  LOBYTE(v18) = v9[3] - 1 <= 1;
  *((_BYTE *)DeviceExtension + 289) = 0;
  *((_BYTE *)DeviceExtension + 288) = (_BYTE)v18;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 3), 0x43646948u, 0, 0, 0x20u);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 15);
  *((_QWORD *)DeviceExtension + 16) = 0LL;
  *((_DWORD *)DeviceExtension + 34) = 0;
  *((_QWORD *)DeviceExtension + 46) = 864000000000LL;
  *(_QWORD *)(*(_QWORD *)(a2 + 272) + 8 * v8 + 8) = v23;
  v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 2032));
  *(_QWORD *)(*(_QWORD *)(a2 + 288) + 8 * v8) = DeviceExtension;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 2032), v19);
  v23->Flags |= 0x2000u;
  v23->Flags |= 0x10u;
  v23->Flags &= ~0x80u;
  if ( a4 && a4 != MmBadPointer )
    *a4 = DeviceExtension + 2;
  if ( MmBadPointer )
    goto LABEL_10;
  return v12;
}
