/*
 * XREFs of KeMakeUserDirectoryTableBase
 * Callers:
 *     MiAllocateProcessShadow
 *     MiDeleteProcessShadow
 *     MmStealTopLevelPage
 * Callees:
 *     <none>
 */

__int64 __fastcall KeMakeUserDirectoryTableBase(__int64 a1)
{
  if ( KiFlushPcid )
  {
    return a1 | 1;
  }
  return a1;
}
