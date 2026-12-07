/*
 * XREFs of PspVsmEnclaveHashAllocator
 * Callers:
 *     PsCreateVsmEnclave
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall PspVsmEnclaveHashAllocator(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, NumberOfBytes, 'HEsP');
}
