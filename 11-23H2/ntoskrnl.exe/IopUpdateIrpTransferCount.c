/*
 * XREFs of IopUpdateIrpTransferCount
 * Callers:
 *     IopCopyCompleteReadRequest
 *     IopIoRingCompleteIrp
 * Callees:
 *     IopUpdateOtherTransferCount
 *     IopUpdateReadTransferCount
 *     IopUpdateWriteTransferCount
 */

struct _KTHREAD *__fastcall IopUpdateIrpTransferCount(IRP *a1, __int64 a2)
{
  struct _KTHREAD *result; // rax

  result = (struct _KTHREAD *)a1->Flags;
  if ( ((unsigned __int16)result & 0x100) != 0 )
  {
    return IopUpdateReadTransferCount(a1->IoStatus.Information, a2);
  }
  if ( ((unsigned __int16)result & 0x200) != 0 )
  {
    return IopUpdateWriteTransferCount(a1->IoStatus.Information, a2);
  }
  if ( (a1->IoStatus.Information & 0x8000000000000000uLL) == 0LL )
  {
    return IopUpdateOtherTransferCount(a1->IoStatus.Information, a2);
  }
  return result;
}
