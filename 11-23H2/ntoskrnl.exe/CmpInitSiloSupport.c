/*
 * XREFs of CmpInitSiloSupport
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     CmInitServerSiloState
 *     PspStorageAllocSlot
 */

__int64 CmpInitSiloSupport()
{
  __int64 result; // rax

  result = PspStorageAllocSlot(&CmpSiloContextSlot);
  if ( (int)result >= 0 )
  {
    return CmInitServerSiloState();
  }
  return result;
}
