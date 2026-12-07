/*
 * XREFs of ?ThreadCleanup@XFERDCOBJ@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

void __fastcall XFERDCOBJ::ThreadCleanup(XDCOBJ *a1)
{
  if ( *(_QWORD *)a1 )
  {
    XDCOBJ::vUnlockFast(a1);
  }
  *(_QWORD *)a1 = 0LL;
}
