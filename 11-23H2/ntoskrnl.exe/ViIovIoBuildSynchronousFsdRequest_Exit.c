/*
 * XREFs of ViIovIoBuildSynchronousFsdRequest_Exit
 * Callers:
 *     <none>
 * Callees:
 *     ViSetIoBuildRequestFlag
 */

volatile signed __int32 *__fastcall ViIovIoBuildSynchronousFsdRequest_Exit(__int64 a1)
{
  unsigned __int64 v1; // rcx
  volatile signed __int32 *result; // rax

  v1 = *(_QWORD *)(a1 + 72);
  if ( v1 )
  {
    return ViSetIoBuildRequestFlag(v1);
  }
  return result;
}
