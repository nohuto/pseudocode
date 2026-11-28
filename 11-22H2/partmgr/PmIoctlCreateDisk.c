/*
 * XREFs of PmIoctlCreateDisk @ 0x1C001E904
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00038D0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmCreateDisk @ 0x1C001E9A4 (PmCreateDisk.c)
 */

__int64 __fastcall PmIoctlCreateDisk(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  struct _CREATE_DISK *v5; // rbx
  int Disk; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 232) + 28LL) != 18
    || (IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)a2), Disk = *(_DWORD *)(a2 + 48), Disk >= 0) )
  {
    if ( *(_DWORD *)(v4 + 16) < 0x18u )
    {
      return (unsigned int)-1073741820;
    }
    else
    {
      v5 = *(struct _CREATE_DISK **)(a2 + 24);
      KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
      Disk = PmCreateDisk((struct _DEVICE_EXTENSION *)v2, v5);
      KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
    }
  }
  return (unsigned int)Disk;
}
