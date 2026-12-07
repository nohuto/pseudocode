/*
 * XREFs of EtwpAllocateTraceBufferPool
 * Callers:
 *     EtwpStartLogger
 * Callees:
 *     EtwpAllocateFreeBuffers
 *     EtwpGetSystemMaximumBufferCount
 *     EtwpQueryUsedProcessorCount
 */

__int64 __fastcall EtwpAllocateTraceBufferPool(_DWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  unsigned int SystemMaximumBufferCount; // eax
  int v5; // r10d
  int v6; // edx
  unsigned int v7; // r8d
  unsigned int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v14; // ecx

  EtwpQueryUsedProcessorCount((__int64)a1);
  SystemMaximumBufferCount = EtwpGetSystemMaximumBufferCount((__int64)a1, v2, v3);
  v6 = a1[3];
  v7 = 2 * v5;
  if ( (v6 & 0x4000000) != 0 && (v6 & 0x400) != 0 )
  {
    v7 += 4;
  }
  v8 = v7;
  if ( SystemMaximumBufferCount >= v7 )
  {
    v8 = SystemMaximumBufferCount;
  }
  v9 = a1[59];
  v10 = v8;
  if ( v9 <= v7 )
  {
    v9 = v7;
  }
  if ( v9 < v8 )
  {
    v10 = v9;
  }
  v11 = a1[56];
  a1[59] = v10;
  if ( v11 <= v7 )
  {
    v11 = v7;
  }
  if ( v11 < v8 )
  {
    v8 = v11;
  }
  a1[56] = v8;
  if ( v8 > v10 )
  {
    a1[59] = v8;
    v10 = v8;
  }
  if ( (v6 & 0x400) != 0 )
  {
    a1[59] = v8;
    v10 = v8;
  }
  if ( (v6 & 0x40000) != 0 )
  {
    return 0LL;
  }
  v12 = a1[53];
  if ( v12 )
  {
    v14 = v10 - v5 - 1;
    if ( v12 > v14 )
    {
      a1[53] = v14;
    }
  }
  return (unsigned int)EtwpAllocateFreeBuffers((__int64)a1, v8) < v8 ? 0xC0000017 : 0;
}
