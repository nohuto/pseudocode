/*
 * XREFs of ?_FreeData@CMappingData@@AEAAXXZ @ 0x1804F2E40
 * Callers:
 *     ??1CMappingData@@QEAA@XZ @ 0x1804ED070 (--1CMappingData@@QEAA@XZ.c)
 *     ?Initialize@CMappingData@@QEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x1804EECAC (-Initialize@CMappingData@@QEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDia.c)
 * Callees:
 *     <none>
 */

void __fastcall CMappingData::_FreeData(LPVOID *this)
{
  void *v2; // rcx
  void *v3; // rcx

  CoTaskMemFree(this[2]);
  v2 = this[3];
  this[2] = 0LL;
  CoTaskMemFree(v2);
  v3 = this[5];
  this[3] = 0LL;
  CoTaskMemFree(v3);
  this[5] = 0LL;
}
