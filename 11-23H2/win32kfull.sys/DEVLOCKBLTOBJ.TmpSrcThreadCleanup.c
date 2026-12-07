/*
 * XREFs of ?TmpSrcThreadCleanup@DEVLOCKBLTOBJ@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TmpSrcCleanup@DEVLOCKBLTOBJ@@QEAAXXZ
 */

void __fastcall DEVLOCKBLTOBJ::TmpSrcThreadCleanup(DEVLOCKBLTOBJ *a1)
{
  if ( a1 )
  {
    DEVLOCKBLTOBJ::TmpSrcCleanup(a1);
  }
}
