/*
 * XREFs of CmpInitSiloSupport
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     CmInitServerSiloState
 *     PspStorageAllocSlot
 */

__int64 __fastcall CmpInitSiloSupport(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx

  result = PspStorageAllocSlot(&CmpSiloContextSlot);
  if ( (int)result >= 0 )
  {
    return CmInitServerSiloState(a1, v3);
  }
  return result;
}
