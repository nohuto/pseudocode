/*
 * XREFs of EtwpAddKmRegEntry
 * Callers:
 *     EtwpRegisterKMProvider
 * Callees:
 *     EtwpInitializeRegEntry
 *     ExAllocatePool2
 */

__int64 __fastcall EtwpAddKmRegEntry(ULONG_PTR a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v5; // ebx
  PVOID Pool2; // rax
  PVOID v11; // rdi

  v5 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'RwtE');
  v11 = Pool2;
  if ( Pool2 )
  {
    EtwpInitializeRegEntry(a1, 0, a2, a3, a4, 0, (__int64)Pool2);
    *a5 = v11;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v5;
}
