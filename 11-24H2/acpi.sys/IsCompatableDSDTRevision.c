/*
 * XREFs of IsCompatableDSDTRevision
 * Callers:
 *     Concat
 *     CondRefOf
 *     ConvertToBuffer
 *     ConvertToString
 *     ExprOp1
 *     ExprOp2_64
 *     LNot
 *     LogOp2_32
 *     Match
 *     Match_32
 *     Match_64
 *     OSInterface
 *     ParseAcquire
 *     ParseIntObj
 *     ParseOpcode
 *     ProcessWait
 *     Store
 *     ToString
 *     WriteObject
 * Callees:
 *     _guard_dispatch_icall
 */

_BOOL8 IsCompatableDSDTRevision()
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !ghGetAcpiTableVersion )
  {
    return 0LL;
  }
  ghGetAcpiTableVersion(1413763908LL, &v1);
  return v1 >= 2;
}
