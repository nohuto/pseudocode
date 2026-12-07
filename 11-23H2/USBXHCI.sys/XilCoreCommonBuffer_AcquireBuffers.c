/*
 * XREFs of XilCoreCommonBuffer_AcquireBuffers
 * Callers:
 *     CommonBuffer_AcquireBuffers
 *     CommonBuffer_WorkItem
 *     XilCoreDeviceSlot_AllocateResources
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
  unsigned int *v8; // rax
  unsigned int i; // r10d
  unsigned int *v12; // rsi
  int v13; // edi
  int v15; // r8d

  v8 = (unsigned int *)(a1 + 4);
  for ( i = 0; i < 2; ++i )
  {
    v12 = v8;
    if ( a3 <= *v8 )
    {
      break;
    }
    v8 += 16;
  }
  v13 = XilCoreCommonBuffer_AcquireBuffersWithSegmenter((__int64)a1, v12, a2, a4, a5, a6, a7);
  if ( v13 < 0 || *a7 )
  {
    if ( KeGetCurrentIrql() )
    {
      *a7 = 1;
    }
    else
    {
      v15 = 0;
      if ( v13 < 0 )
      {
        v15 = a2;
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
