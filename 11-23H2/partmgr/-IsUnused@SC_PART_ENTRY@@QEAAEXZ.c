/*
 * XREFs of ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1C0006E00
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002B90 (PmGetDriveLayoutEx.c)
 *     PmSetLegacyRemovableFlag @ 0x1C0002E94 (PmSetLegacyRemovableFlag.c)
 *     ?FindFreeRunGpt@SC_DISK_LAYOUT@@QEAA_K_KEPEA_K@Z @ 0x1C0004C64 (-FindFreeRunGpt@SC_DISK_LAYOUT@@QEAA_K_KEPEA_K@Z.c)
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x1C0006800 (-WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000D3B8 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     ?AddPartitionMbr@SC_DISK@@IEAAJ_K0EPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C00115C0 (-AddPartitionMbr@SC_DISK@@IEAAJ_K0EPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?FindFreeRunMbr@SC_DISK_LAYOUT@@QEAA_K_KK0EPEA_K@Z @ 0x1C0011674 (-FindFreeRunMbr@SC_DISK_LAYOUT@@QEAA_K_KK0EPEA_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SC_PART_ENTRY::IsUnused(SC_PART_ENTRY *this)
{
  char v1; // dl
  __int64 v2; // rax

  v1 = 0;
  if ( !*(_DWORD *)this )
    return *((_BYTE *)this + 32) == 0;
  if ( *(_DWORD *)this == 1 )
  {
    v2 = *((_QWORD *)this + 4) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v2 )
      v2 = *((_QWORD *)this + 5) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v2 )
      return 1;
  }
  return v1;
}
