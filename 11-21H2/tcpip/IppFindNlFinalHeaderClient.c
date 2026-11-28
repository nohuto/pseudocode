/*
 * XREFs of IppFindNlFinalHeaderClient @ 0x1C017F81C
 * Callers:
 *     IppValidateHeaderChain @ 0x1C00C82C4 (IppValidateHeaderChain.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 */

char __fastcall IppFindNlFinalHeaderClient(__int64 a1, int a2, _QWORD *a3)
{
  char result; // al
  __int64 v4; // r9

  result = 9 * (a2 + 7);
  v4 = a1 + 72 * (a2 + 7LL);
  if ( *(_BYTE *)(v4 + 48)
    || !*(_QWORD *)(v4 + 8) && (result = RoReferenceEx((volatile signed __int32 *)(v4 + 52))) == 0 )
  {
    v4 = 0LL;
  }
  *a3 = v4;
  return result;
}
