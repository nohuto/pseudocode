/*
 * XREFs of VfIrpWatermark
 * Callers:
 *     IovUtilWatermarkIrp
 *     PopAllocateIrp
 * Callees:
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 */

volatile signed __int32 *__fastcall VfIrpWatermark(unsigned __int64 a1, char a2)
{
  volatile signed __int32 *result; // rax

  result = VfIrpDatabaseEntryFindAndLock(a1);
  if ( result )
  {
    if ( (a2 & 1) != 0 )
    {
      *((_DWORD *)result + 14) |= 0x100000u;
    }
    if ( (a2 & 2) != 0 )
    {
      *((_DWORD *)result + 14) |= 0x20u;
    }
    return (volatile signed __int32 *)VfIrpDatabaseEntryReleaseLock(result);
  }
  return result;
}
