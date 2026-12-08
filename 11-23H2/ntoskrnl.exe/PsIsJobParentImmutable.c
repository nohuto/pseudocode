/*
 * XREFs of PsIsJobParentImmutable
 * Callers:
 *     ObCreateSiloRootDirectory
 *     PspGetJobAssignmentDisposition
 *     PspIsJobMovable
 * Callees:
 *     <none>
 */

char __fastcall PsIsJobParentImmutable(PESILO a1)
{
  char result; // al

  if ( (a1->JobFlags2 & 1) != 0 )
  {
    return 1;
  }
  result = 0;
  if ( a1->ParentJob )
  {
    return 1;
  }
  return result;
}
