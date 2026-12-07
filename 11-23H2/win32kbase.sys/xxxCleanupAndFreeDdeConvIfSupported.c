/*
 * XREFs of ?xxxCleanupAndFreeDdeConvIfSupported@@YAXPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall xxxCleanupAndFreeDdeConvIfSupported(struct tagDDECONV *a1)
{
  if ( qword_1C028DBA8 && (int)qword_1C028DBA8() >= 0 )
  {
    if ( qword_1C028DBB0 )
    {
      qword_1C028DBB0(a1);
    }
  }
}
