/*
 * XREFs of CmpFreeSiloKeyLockEntry
 * Callers:
 *     CmLockKeyForWrite
 *     CmpStopSiloKeyLockTracker
 * Callees:
 *     CmpDereferenceKeyControlBlock
 *     CmpFreeTransientPoolWithTag
 *     CmpGlobalUnlockKeyForWrite
 */

void __fastcall CmpFreeSiloKeyLockEntry(ULONG_PTR *a1)
{
  _QWORD *v1; // rdx

  v1 = (_QWORD *)a1[3];
  if ( v1 )
  {
    CmpGlobalUnlockKeyForWrite(a1[2], v1);
  }
  CmpDereferenceKeyControlBlock(a1[2]);
  CmpFreeTransientPoolWithTag(a1, 0x34374D43u);
}
