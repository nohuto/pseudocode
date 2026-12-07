/*
 * XREFs of MiDeleteCloneZombies
 * Callers:
 *     MiCloneVads
 *     MiDeleteInsertedCloneVads
 *     MiInsertClone
 *     MmCleanProcessAddressSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     MiDeleteDeferredCloneDescriptors
 *     MiGetSharedVm
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiDeleteCloneZombies(__int64 a1, int a2)
{
  __int64 v3; // rbp
  KIRQL v4; // si
  LONG *SharedVm; // rbx
  unsigned __int64 *v6; // rdi
  unsigned __int64 *v7; // rbx

  if ( *(_WORD *)(*(_QWORD *)(a1 + 1680) + 352LL) )
  {
    v3 = a1 + 1664;
    if ( a2 )
    {
      v4 = 17;
    }
    else
    {
      SharedVm = (LONG *)MiGetSharedVm(a1 + 1664);
      v4 = ExAcquireSpinLockExclusive(SharedVm);
      SharedVm[1] = 0;
    }
    v6 = MiDeleteDeferredCloneDescriptors(a1);
    if ( v4 != 17 )
    {
      MiUnlockWorkingSetExclusive(v3, v4);
    }
    if ( v6 )
    {
      do
      {
        v7 = (unsigned __int64 *)*v6;
        ExFreePoolWithTag(v6, 0);
        v6 = v7;
      }
      while ( v7 );
    }
  }
}
