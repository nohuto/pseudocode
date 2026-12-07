/*
 * XREFs of IopAllocateIrpMustSucceed
 * Callers:
 *     IoCancelFileOpen
 *     IopCloseFile
 *     IopDeleteFile
 *     IopFreeBandwidthContract
 * Callees:
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 */

IRP *__fastcall IopAllocateIrpMustSucceed(__int64 a1, char a2)
{
  IRP *result; // rax
  LARGE_INTEGER v5; // rcx

  for ( result = IopAllocateIrpExReturn(a1, a2, 0); !result; result = IopAllocateIrpExReturn(a1, a2, 0) )
  {
    result = IopAllocateReserveIrp(v5, a2, 3);
    if ( result )
    {
      break;
    }
  }
  result->AllocationFlags |= 0x20u;
  return result;
}
