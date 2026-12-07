/*
 * XREFs of WheapCreatePerProcessorInfo
 * Callers:
 *     WheaInitialize
 * Callees:
 *     ExAllocatePool2
 *     KeBugCheckEx
 *     KeGetPrcb
 */

__int64 WheapCreatePerProcessorInfo()
{
  ULONG_PTR v0; // rsi
  unsigned int v1; // ebx
  char *Pool2; // rdi
  __int64 Prcb; // rax

  v0 = (unsigned int)KeNumberProcessors_0;
  v1 = 0;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * (unsigned int)KeNumberProcessors_0, 'aehW');
  if ( !Pool2 )
  {
    LODWORD(WheapStatus) = WheapStatus + 1;
    HIDWORD(WheapStatus) |= 0x10u;
    KeBugCheckEx(0x122u, 2uLL, v0, 0LL, 0LL);
  }
  if ( (_DWORD)v0 )
  {
    do
    {
      Prcb = KeGetPrcb(v1++);
      *(_QWORD *)(Prcb + 34464) = Pool2;
      Pool2 += 24;
    }
    while ( v1 < (unsigned int)v0 );
  }
  return 0LL;
}
