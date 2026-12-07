/*
 * XREFs of ViIovIoBuildAsynchronousFsdRequest_Exit
 * Callers:
 *     <none>
 * Callees:
 *     ViSetIoBuildRequestFlag
 */

volatile signed __int32 *__fastcall ViIovIoBuildAsynchronousFsdRequest_Exit(__int64 a1)
{
  unsigned __int64 v1; // rcx
  volatile signed __int32 *result; // rax

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 )
  {
    return ViSetIoBuildRequestFlag(v1);
  }
  return result;
}
