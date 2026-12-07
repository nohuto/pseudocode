/*
 * XREFs of XilCoreCommonBuffer_AcquireBuffers
 * Callers:
 *     CommonBuffer_AcquireBuffers
 *     CommonBuffer_WorkItem
 * Callees:
 *     XilCoreCommonBuffer_AcquireBuffersWithSegmenter
 *     XilCoreCommonBuffer_AllocateBuffers
 */

__int64 __fastcall XilCoreCommonBuffer_AcquireBuffers(
        __int64 **a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        bool *a7)
{
  unsigned int v8; // r10d
  unsigned int *v10; // rax
  unsigned int *v12; // rsi
  int v13; // edi
  int v15; // r8d

  v8 = 0;
  v10 = (unsigned int *)(a1 + 4);
  do
  {
    v12 = v10;
    if ( a3 <= *v10 )
    {
      break;
    }
    ++v8;
    v10 += 16;
  }
  while ( v8 < 2 );
  v13 = XilCoreCommonBuffer_AcquireBuffersWithSegmenter((__int64)a1, v12, a2, a4, a5, a6, a7);
  if ( v13 < 0 || *a7 )
  {
    if ( KeGetCurrentIrql() )
    {
      *a7 = 1;
    }
    else
    {
      v15 = a2;
      if ( v13 >= 0 )
      {
        v15 = 0;
      }
      if ( *a7 )
      {
        v15 += v12[4];
      }
      XilCoreCommonBuffer_AllocateBuffers(a1, (__int64)v12, v15);
      *a7 = 0;
      if ( v13 < 0 )
      {
        return (unsigned int)XilCoreCommonBuffer_AcquireBuffersWithSegmenter((__int64)a1, v12, a2, a4, a5, a6, a7);
      }
    }
  }
  return (unsigned int)v13;
}
