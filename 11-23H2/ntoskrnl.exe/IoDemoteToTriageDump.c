/*
 * XREFs of IoDemoteToTriageDump
 * Callers:
 *     KiCaptureDumpPreRecovery
 * Callees:
 *     _guard_dispatch_icall
 */

bool IoDemoteToTriageDump()
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !CrashdmpDumpBlock || !qword_140C6AD30 )
  {
    return 0;
  }
  qword_140C6AD30(6LL, &v1, 4LL);
  return v1 >= 0;
}
