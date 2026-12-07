/*
 * XREFs of FsFilterInit
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 FsFilterInit()
{
  unsigned int v0; // ebx
  __int64 result; // rax

  v0 = 0;
  AcquireOpsReservePool = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3C8uLL, 'gmSF');
  if ( !AcquireOpsReservePool )
  {
    v0 = -1073741670;
  }
  ReleaseOpsReservePool = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3C8uLL, 'gmSF');
  if ( !ReleaseOpsReservePool )
  {
    ExFreePoolWithTag(AcquireOpsReservePool, 'gmSF');
    v0 = -1073741670;
  }
  byte_140C5F722 = 6;
  AcquireOpsEvent = 1;
  qword_140C5F730 = (__int64)&qword_140C5F728;
  qword_140C5F728 = (__int64)&qword_140C5F728;
  qword_140C5F750 = (__int64)&qword_140C5F748;
  qword_140C5F748 = (__int64)&qword_140C5F748;
  result = v0;
  dword_140C5F724 = 1;
  ReleaseOpsEvent = 1;
  byte_140C5F742 = 6;
  dword_140C5F744 = 1;
  return result;
}
