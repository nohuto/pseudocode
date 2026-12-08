/*
 * XREFs of MiDrainOldAccessBuffers
 * Callers:
 *     MiTrimOrAgeWorkingSet
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiEmptyPageAccessLog
 *     MiGetSharedVm
 */

void __fastcall MiDrainOldAccessBuffers(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY **v2; // rbx
  LONG *SharedVm; // rax
  _SLIST_ENTRY *v6; // rcx
  _SLIST_ENTRY *Next; // rdx
  _SLIST_ENTRY *i; // r8
  LONG *v9; // rax

  v2 = (_SLIST_ENTRY **)&unk_140C6A268;
  if ( (*(_BYTE *)(a1 + 184) & 7) != 2 )
  {
    v2 = (_SLIST_ENTRY **)(a1 + 232);
  }
  if ( *v2 )
  {
    SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
    ExAcquireSpinLockExclusiveAtDpcLevel(SharedVm + 16);
    v6 = *v2;
    if ( *v2 )
    {
      Next = v6->Next;
      for ( i = *v2; Next; Next = Next->Next )
      {
        i = Next;
      }
      if ( a2 - (unsigned __int64)i[1].Next > PfKernelGlobals )
      {
        MiEmptyPageAccessLog(v6);
        *v2 = 0LL;
      }
    }
    v9 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
    ExReleaseSpinLockExclusiveFromDpcLevel(v9 + 16);
  }
}
