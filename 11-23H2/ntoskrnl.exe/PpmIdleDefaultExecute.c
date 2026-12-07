/*
 * XREFs of PpmIdleDefaultExecute
 * Callers:
 *     <none>
 * Callees:
 *     HalProcessorIdle
 *     KeExecuteVerw
 */

void __fastcall __noreturn PpmIdleDefaultExecute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  if ( (_WORD)a5 )
  {
    __writemsr(0x48u, 0LL);
  }
  if ( HIWORD(a5) )
  {
    KeExecuteVerw();
  }
  HalProcessorIdle();
}
