/*
 * XREFs of CmpAllocateUnitOfWork
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpSetKeySecurity
 *     CmpUndoDeleteKeyForTransEx
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *CmpAllocateUnitOfWork()
{
  _QWORD *result; // rax

  result = ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'wUMC');
  if ( result )
  {
    result[1] = result;
    result[5] = result + 4;
    result[4] = result + 4;
    *result = result;
    result[2] = 0LL;
    result[3] = 0LL;
    result[6] = 0LL;
    result[7] = 0LL;
    *((_DWORD *)result + 16) = 0;
    *((_DWORD *)result + 17) = 15;
  }
  return result;
}
