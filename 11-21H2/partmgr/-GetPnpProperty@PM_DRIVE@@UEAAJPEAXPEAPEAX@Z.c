/*
 * XREFs of ?GetPnpProperty@PM_DRIVE@@UEAAJPEAXPEAPEAX@Z @ 0x1C0005460
 * Callers:
 *     <none>
 * Callees:
 *     PmGetDevicePropertyData @ 0x1C001F8FC (PmGetDevicePropertyData.c)
 */

__int64 __fastcall PM_DRIVE::GetPnpProperty(PM_DRIVE *this, DEVPROPKEY *a2, void **a3)
{
  return PmGetDevicePropertyData(*(PDEVICE_OBJECT *)(*((_QWORD *)this + 70) + 24LL), a2);
}
