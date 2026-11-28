/*
 * XREFs of IppCleanupNextHeaderProcessor @ 0x1C017F520
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x1C006BE20 (WfpAleEndpointTeardownHandler.c)
 */

void __fastcall IppCleanupNextHeaderProcessor(__int64 a1)
{
  void *v1; // rbx
  _DWORD **v3; // rdi
  __int64 v4; // rbx

  v1 = *(void **)(a1 + 22408);
  RtlCleanupTimerWheel(v1);
  ExFreePoolWithTag(v1, 0);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22328));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22368));
  v3 = (_DWORD **)(a1 + 568);
  v4 = 261LL;
  do
  {
    if ( *v3 )
      WfpAleEndpointTeardownHandler(*v3);
    v3 += 9;
    --v4;
  }
  while ( v4 );
}
