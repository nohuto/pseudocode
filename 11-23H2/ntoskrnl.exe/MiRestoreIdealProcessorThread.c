/*
 * XREFs of MiRestoreIdealProcessorThread
 * Callers:
 *     MiZeroHugeRangeCore
 *     MiZeroInParallel
 * Callees:
 *     KeSetIdealProcessorThreadEx
 */

__int64 __fastcall MiRestoreIdealProcessorThread(int a1)
{
  __int64 result; // rax

  if ( a1 != -1 )
  {
    return KeSetIdealProcessorThreadEx((__int64)KeGetCurrentThread(), a1, 0LL);
  }
  return result;
}
