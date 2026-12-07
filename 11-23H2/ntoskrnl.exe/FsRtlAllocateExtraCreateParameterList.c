/*
 * XREFs of FsRtlAllocateExtraCreateParameterList
 * Callers:
 *     IopSymlinkAllocateAndAddECP
 *     PspCreateUserProcessEcp
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 */

NTSTATUS __stdcall FsRtlAllocateExtraCreateParameterList(FSRTL_ALLOCATE_ECPLIST_FLAGS Flags, PECP_LIST *EcpList)
{
  _ECP_LIST *Pool2; // rax
  int v4; // edx

  *EcpList = 0LL;
  if ( (Flags & 1) != 0 )
  {
    Pool2 = (_ECP_LIST *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x18uLL, 'leSF');
    v4 = 2;
  }
  else
  {
    Pool2 = (_ECP_LIST *)ExAllocateFromNPagedLookasideList(&FsRtlEcpListLookaside);
    v4 = 6;
  }
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Pool2->Flags = v4;
  Pool2->Signature = 1282433861;
  Pool2->EcpList.Blink = &Pool2->EcpList;
  Pool2->EcpList.Flink = &Pool2->EcpList;
  *EcpList = Pool2;
  return 0;
}
