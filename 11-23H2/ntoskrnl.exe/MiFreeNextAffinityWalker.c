/*
 * XREFs of MiFreeNextAffinityWalker
 * Callers:
 *     MiFreeImageLoadConfig
 *     MiZeroHugeRangeCore
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall MiFreeNextAffinityWalker(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
