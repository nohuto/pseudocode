/*
 * XREFs of IppValidateCompartmentRwParameters @ 0x1C018B62C
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C008F878 (IppFindOrCreateCompartmentById.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C018B664 (IppValidateSetAllCompartmentParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppValidateCompartmentRwParameters(int *a1)
{
  int v1; // ecx
  __int64 result; // rax

  if ( (unsigned int)(a1[2] - 256) <= 0xFFFFFEFE )
    return 3221225485LL;
  v1 = *a1;
  result = 0LL;
  if ( v1 == -1 )
    return result;
  if ( v1 < 0 )
    return 3221225485LL;
  if ( v1 > 2 )
    return 3221225485LL;
  return result;
}
