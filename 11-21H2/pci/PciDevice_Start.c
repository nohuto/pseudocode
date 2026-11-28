/*
 * XREFs of PciDevice_Start @ 0x1C0053C90
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 */

NTSTATUS __fastcall PciDevice_Start(PVOID Tag, __int64 a2, __int64 a3)
{
  struct _IO_WORKITEM *v3; // rbp
  __int64 v4; // rbx
  NTSTATUS result; // eax

  v3 = *(struct _IO_WORKITEM **)(a3 + 88);
  v4 = a3 + 96;
  *(_QWORD *)(a3 + 96) = Tag;
  *(_BYTE *)(a3 + 120) = 1;
  *(_QWORD *)(a3 + 104) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a3 + 112) = *(_QWORD *)(a2 + 16);
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), Tag, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x400000) != 0 )
    {
      *(_BYTE *)(v4 + 24) = 0;
      PciDeviceStartWorker(*(PDEVICE_OBJECT *)(a3 + 128), (_QWORD *)v4);
      return *((_DWORD *)Tag + 12);
    }
    else
    {
      *(_BYTE *)(*((_QWORD *)Tag + 23) + 3LL) |= 1u;
      IoQueueWorkItem(v3, (PIO_WORKITEM_ROUTINE)PciDeviceStartWorker, CriticalWorkQueue, (PVOID)v4);
      return 259;
    }
  }
  return result;
}
