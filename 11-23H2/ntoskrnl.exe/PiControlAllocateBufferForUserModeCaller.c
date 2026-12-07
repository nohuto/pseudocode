/*
 * XREFs of PiControlAllocateBufferForUserModeCaller
 * Callers:
 *     PiControlGetPropertyData
 *     PiControlGetRelatedDevice
 *     PiControlQueryDeviceRelations
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PiControlAllocateBufferForUserModeCaller(_QWORD *a1, unsigned int a2, char a3, __int64 a4)
{
  PVOID Pool2; // rax

  if ( !a2 )
  {
    *a1 = 0LL;
    return 0LL;
  }
  if ( !a3 )
  {
    *a1 = a4;
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, a2, '  pP');
  *a1 = Pool2;
  return Pool2 == 0LL ? 0xC000009A : 0;
}
