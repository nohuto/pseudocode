/*
 * XREFs of VmFlushTb
 * Callers:
 *     KeFlushMultipleRangeCurrentTb
 *     KeFlushMultipleRangeTb
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 *     KeFlushTb
 * Callees:
 *     VmpFlushTb
 */

struct _KTHREAD *__fastcall VmFlushTb(unsigned int a1, unsigned __int64 *a2, int a3)
{
  struct _KTHREAD *result; // rax
  LONG *v5; // rcx

  if ( a3 == 1 )
  {
    result = KeGetCurrentThread();
    v5 = (LONG *)result->ApcState.Process[2].Affinity.StaticBitmap[5];
    if ( v5 )
    {
      return (struct _KTHREAD *)VmpFlushTb(v5, a1, a2);
    }
  }
  return result;
}
