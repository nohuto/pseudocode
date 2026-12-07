/*
 * XREFs of EtwpGetSystemMaximumBufferCount
 * Callers:
 *     EtwpAllocateTraceBufferPool
 *     EtwpUpdateTrace
 * Callees:
 *     MmGetMaximumNonPagedPoolInBytes
 */

unsigned __int64 __fastcall EtwpGetSystemMaximumBufferCount(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // r9
  unsigned __int64 MaximumNonPagedPoolInBytes; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned int v8; // eax

  v3 = (unsigned int *)a1;
  if ( *(_DWORD *)(a1 + 300) == 1 )
  {
    v5 = MmSizeOfPagedPoolInBytes;
  }
  else
  {
    MaximumNonPagedPoolInBytes = MmGetMaximumNonPagedPoolInBytes(
                                   *(_QWORD *)qword_140C67488,
                                   *(_QWORD *)(*(_QWORD *)qword_140C67488 + 17040LL) << 12,
                                   a3,
                                   a1);
    if ( v5 >= MaximumNonPagedPoolInBytes )
    {
      v5 = MaximumNonPagedPoolInBytes;
    }
  }
  if ( (v3[204] & 2) != 0 && (v8 = v3[3], (v8 & 0x2000000) != 0) && (v8 & 0x400) != 0 )
  {
    v6 = 50 * v5;
  }
  else
  {
    v6 = v5 * (unsigned int)EtwpMaxNonPagedPoolUsage;
  }
  return v6 / 0x64 / v3[1];
}
