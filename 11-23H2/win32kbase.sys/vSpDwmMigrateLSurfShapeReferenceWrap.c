/*
 * XREFs of vSpDwmMigrateLSurfShapeReferenceWrap
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*vSpDwmMigrateLSurfShapeReferenceWrap())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028C6B8;
  if ( qword_1C028C6B8 )
  {
    return (__int64 (*)(void))qword_1C028C6B8();
  }
  return result;
}
