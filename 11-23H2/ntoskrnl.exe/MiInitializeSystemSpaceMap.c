/*
 * XREFs of MiInitializeSystemSpaceMap
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiInitializePteInfo
 */

PVOID MiInitializeSystemSpaceMap()
{
  PVOID result; // rax
  void *v1; // rbx
  unsigned int v2; // edi

  result = MiAllocatePool(64LL, 144LL * (unsigned int)(unsigned __int16)KeNumberNodes, 0x20206D4Du);
  v1 = result;
  if ( result )
  {
    qword_140C68600 = 0LL;
    P = 0LL;
    v2 = MiInitializePteInfo(
           (__int64)&unk_140C68470,
           12,
           0LL,
           5,
           qword_140C6A678,
           0x8000000000uLL,
           0x10u,
           (__int64)result);
    if ( !v2 )
    {
      ExFreePoolWithTag(v1, 0);
    }
    return (PVOID)v2;
  }
  return result;
}
