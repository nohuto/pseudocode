/*
 * XREFs of SmpRecordControlBlock
 * Callers:
 *     SmpStartCsr
 * Callees:
 *     SmpInsertControlBlock
 */

void __fastcall SmpRecordControlBlock(__int64 a1)
{
  int v1; // eax
  _RTL_SPLAY_LINKS *v2; // rdi
  int inserted; // eax
  _RTL_SPLAY_LINKS *v5; // rdx

  v1 = *(_DWORD *)(a1 + 4);
  v2 = (_RTL_SPLAY_LINKS *)(a1 + 104);
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 104) = a1 + 104;
  *(_DWORD *)(a1 + 4) = v1 + 1;
  RtlAcquireSRWLockExclusive(&SmpControlLock);
  inserted = SmpInsertControlBlock((__int64)SmpControlBlockRoot, a1);
  v5 = SmpControlBlockRoot;
  if ( inserted )
  {
    v5 = v2;
  }
  SmpControlBlockRoot = v5;
  RtlReleaseSRWLockExclusive(&SmpControlLock);
}
