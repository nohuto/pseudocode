/*
 * XREFs of MiZeroEngineMemory
 * Callers:
 *     MiComputeCacheAttributeSpeeds
 *     MiZeroPage
 * Callees:
 *     KeZeroPages
 *     memset
 *     MiAllocateHardwareDescriptor
 *     MiFreeHardwareDescriptor
 *     MiZeroMemory
 *     RtlRaiseStatus
 */

__int64 __fastcall MiZeroEngineMemory(_QWORD *a1, int a2, __m128i *a3, unsigned __int64 a4)
{
  unsigned int v8; // ebx
  __int64 v10; // rcx
  __int64 *HardwareDescriptor; // r12

  v8 = 0;
  if ( !*(_DWORD *)a1 )
  {
    HardwareDescriptor = MiAllocateHardwareDescriptor(a1);
    if ( HardwareDescriptor )
    {
      ++dword_140C130B0;
      MiZeroMemory(v10, a3, a4, a2, (__int64)HardwareDescriptor);
      MiFreeHardwareDescriptor((__int64)a1, (__int64)HardwareDescriptor);
      return 0LL;
    }
    v8 = 1;
  }
  if ( a2 == 1 )
  {
    KeZeroPages(a3, a4);
  }
  else
  {
    memset(a3, 0, a4);
  }
  return v8;
}
