/*
 * XREFs of SyspartDirectGetSystemPartition
 * Callers:
 *     <none>
 * Callees:
 *     SiGetSystemDeviceName
 */

__int64 __fastcall SyspartDirectGetSystemPartition(void *a1, unsigned int a2, unsigned int *a3)
{
  return SiGetSystemDeviceName((__int64 (__fastcall *)(_QWORD, void **))SiGetSystemPartition, a1, a2, a3);
}
