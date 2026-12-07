/*
 * XREFs of ?vCleanupPathStackObj@@YAXPEAVPATHSTACKOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall vCleanupPathStackObj(struct PATHSTACKOBJ *a1)
{
  if ( a1 )
  {
    if ( *(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL) )
    {
      EPATHOBJ::vFreeBlocks((__int64)a1);
    }
  }
}
