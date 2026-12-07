/*
 * XREFs of PsReturnProcessNonPagedPoolQuota
 * Callers:
 *     ExDereferenceHandleDebugInfo
 *     ExEnableHandleTracing
 *     MiBuildNewCloneDescriptor
 *     MiCloneProcessAddressSpace
 *     MiCloneVads
 *     MiCreatePlaceholderStorage
 *     MiDeleteAweBitMap
 *     MiDeleteCloneDescriptor
 *     MiFreeCloneDescriptor
 *     MiFreePlaceholderVadEvent
 *     MiFreeRotateVadEvent
 *     MiFreeVadEventBitmapCharges
 *     MiFreeVadRange
 *     MiReturnVadCharges
 *     MiReturnVadQuota
 *     NtSetInformationProcess
 *     PspProcessDelete
 *     VfIoFreeIrp
 *     ViIrpAllocateLockedPacket
 * Callees:
 *     PspReturnQuota
 */

signed __int64 __fastcall PsReturnProcessNonPagedPoolQuota(ULONG_PTR a1, ULONG_PTR a2)
{
  signed __int64 result; // rax

  if ( (PEPROCESS)a1 != PsInitialSystemProcess )
  {
    return PspReturnQuota(*(char **)(a1 + 1384), a1, 0, a2);
  }
  return result;
}
