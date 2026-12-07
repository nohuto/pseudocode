/*
 * XREFs of LogOp2
 * Callers:
 *     <none>
 * Callees:
 *     IsCompatableDSDTRevision
 *     LogOp2_32
 *     LogOp2_64
 */

__int64 __fastcall LogOp2(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax

  if ( IsCompatableDSDTRevision() && (v4 = a2[10], *(_WORD *)(v4 + 2) == 1) && *(_WORD *)(v4 + 42) == 1 )
  {
    return LogOp2_64(a1, a2);
  }
  else
  {
    return LogOp2_32(a1, a2);
  }
}
