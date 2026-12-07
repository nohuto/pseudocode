/*
 * XREFs of EtwpCaptureRegistryData
 * Callers:
 *     EtwpRegTraceCallback
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall EtwpCaptureRegistryData(_QWORD *a1, const void *a2, unsigned int a3)
{
  size_t v3; // rbx
  PVOID v6; // rdi
  unsigned int v7; // eax
  PVOID Pool2; // rax

  LOWORD(v3) = a3;
  v6 = 0LL;
  if ( a3 )
  {
    v7 = 2048;
    if ( a3 <= 0x800 )
    {
      v7 = a3;
    }
    v3 = v7;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, '1wtE');
    v6 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, a2, v3);
    }
    else
    {
      LOWORD(v3) = 0;
    }
  }
  *a1 = v6;
  return (unsigned __int16)v3;
}
