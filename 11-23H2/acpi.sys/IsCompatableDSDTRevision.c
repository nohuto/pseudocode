/*
 * XREFs of IsCompatableDSDTRevision
 * Callers:
 *     Concat
 *     CondRefOf
 *     ConvertToBuffer
 *     ConvertToString
 *     ExprOp1
 *     ExprOp2
 *     LNot
 *     LogOp2
 *     LogOp2_32
 *     LogOp2_64
 *     Match
 *     Match_32
 *     Match_64
 *     OSInterface
 *     ParseAcquire
 *     ParseIntObj
 *     ProcessWait
 *     ReadField
 *     ToString
 *     WriteObject
 * Callees:
 *     _guard_dispatch_icall_nop
 */

bool IsCompatableDSDTRevision()
{
  char v0; // bl
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( ghGetAcpiTableVersion )
  {
    ghGetAcpiTableVersion(1413763908LL, &v2);
    return v2 >= 2;
  }
  return v0;
}
