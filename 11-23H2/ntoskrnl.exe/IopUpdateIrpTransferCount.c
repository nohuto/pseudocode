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

struct _KTHREAD *__fastcall IopUpdateIrpTransferCount(__int64 a1, __int64 a2)
{
  struct _KTHREAD *result; // rax

  result = (struct _KTHREAD *)*(unsigned int *)(a1 + 16);
  if ( ((unsigned __int16)result & 0x100) != 0 )
  {
    return IopUpdateReadTransferCount(*(_DWORD *)(a1 + 56), a2);
  }
  if ( ((unsigned __int16)result & 0x200) != 0 )
  {
    return IopUpdateWriteTransferCount(*(_DWORD *)(a1 + 56), a2);
  }
  if ( *(__int64 *)(a1 + 56) >= 0 )
  {
    return IopUpdateOtherTransferCount(*(_DWORD *)(a1 + 56), a2);
  }
  return result;
}
