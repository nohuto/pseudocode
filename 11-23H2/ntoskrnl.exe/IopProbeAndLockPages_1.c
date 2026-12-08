/*
 * XREFs of IopProbeAndLockPages_1
 * Callers:
 *     IopSetEaOrQuotaInformationFile
 *     NtQueryEaFile
 *     NtSetEaFile
 * Callees:
 *     MiProbeAndLockPages
 *     MmUpdateMdlTracker
 */

__int64 __fastcall IopProbeAndLockPages_1(unsigned __int64 a1, char a2, int a3, PDEVICE_OBJECT a4, unsigned int a5)
{
  __int64 result; // rax

  MiProbeAndLockPages(a1, a2 != 0, a3 != 0);
  result = (unsigned int)MmTrackLockedPages;
  if ( (MmTrackLockedPages & 1) != 0 )
  {
    return MmUpdateMdlTracker(a1, (__int64)a4->DriverObject->MajorFunction[a5], (__int64)a4);
  }
  return result;
}
