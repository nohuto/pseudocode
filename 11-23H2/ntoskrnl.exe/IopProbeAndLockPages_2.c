/*
 * XREFs of IopProbeAndLockPages_2
 * Callers:
 *     BuildQueryDirectoryIrp
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryQuotaInformationFile
 * Callees:
 *     MiProbeAndLockPages
 *     MmUpdateMdlTracker
 */

__int64 __fastcall IopProbeAndLockPages_2(
        unsigned __int64 a1,
        char a2,
        __int64 a3,
        struct _DEVICE_OBJECT *a4,
        unsigned int a5)
{
  bool v7; // zf
  char v8; // dl
  __int64 result; // rax

  v7 = a2 == 0;
  v8 = 1;
  if ( v7 )
  {
    v8 = a2;
  }
  MiProbeAndLockPages(a1, v8, 1);
  result = (unsigned int)MmTrackLockedPages;
  if ( (MmTrackLockedPages & 1) != 0 )
  {
    return MmUpdateMdlTracker(a1, (__int64)a4->DriverObject->MajorFunction[a5], (__int64)a4);
  }
  return result;
}
