/*
 * XREFs of MiFreeVadEventBitmap
 * Callers:
 *     MiAllocateChildVads
 *     MiAllocateNewSubAllocatedRegion
 *     MiDeletePartialCloneVads
 * Callees:
 *     ExFreePoolWithTag
 *     MiFreeVadEventBitmapCharges
 *     MiGetVadWakeList
 */

void __fastcall MiFreeVadEventBitmap(ULONG_PTR a1, __int64 a2, int a3)
{
  unsigned __int64 VadWakeList; // rax
  void *v5; // rbx

  VadWakeList = MiGetVadWakeList(a2, a3);
  v5 = (void *)VadWakeList;
  if ( VadWakeList )
  {
    MiFreeVadEventBitmapCharges(a1, VadWakeList);
    ExFreePoolWithTag(v5, 0);
  }
}
