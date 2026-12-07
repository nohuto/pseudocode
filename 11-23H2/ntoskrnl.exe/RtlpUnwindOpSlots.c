/*
 * XREFs of RtlpUnwindOpSlots
 * Callers:
 *     RtlIsSpecialUnwind
 *     RtlpUnwindEpilogue
 *     RtlpUnwindPrologue
 *     RtlpxVirtualUnwind
 * Callees:
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindOpSlots(unsigned __int16 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = HIBYTE(a1) & 0xF;
  if ( (unsigned int)v1 >= 0xB )
  {
    RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
  }
  result = *((unsigned __int8 *)RtlpUnwindOpSlotTable + v1);
  if ( (_DWORD)v1 == 1 && (a1 & 0xF000u) != 0 )
  {
    return (unsigned int)(result + 1);
  }
  return result;
}
