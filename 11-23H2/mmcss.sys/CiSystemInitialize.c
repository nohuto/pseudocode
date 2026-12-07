/*
 * XREFs of CiSystemInitialize
 * Callers:
 *     CsInitialize
 * Callees:
 *     CiSystemTerminate
 *     memset
 */

__int64 CiSystemInitialize()
{
  NTSTATUS SystemInformation; // ebx
  SIZE_T v1; // rdi
  PVOID Pool2; // rax

  SystemInformation = ZwQuerySystemInformation(SystemBasicInformation, &CiSystemBasicInfo, 0x40u, 0LL);
  v1 = 24LL * byte_1C0007278;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v1, 'trvA');
  CiLastIdleStats = (__int64)Pool2;
  if ( !Pool2 )
  {
    SystemInformation = STATUS_NO_MEMORY;
    goto LABEL_4;
  }
  memset(Pool2, 0, v1);
  if ( SystemInformation < 0 )
  {
LABEL_4:
    CiSystemTerminate();
  }
  return (unsigned int)SystemInformation;
}
